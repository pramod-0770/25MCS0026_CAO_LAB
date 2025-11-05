#include"stdio.h"
#include <omp.h>
#define N 12
void fn_initializeArray(int a[])
{
	for (int i = 0; i < N; i++)
	{
		a[i] = i + 1;
	}
}

double fn_computeSquares_srl(int a[], int square[])
{
	printf("serial program for square\n");
	double ex1, ex2;
	ex1 = omp_get_wtime();
	for (int i = 0; i < N; i++)
	{
		square[i] = a[i] * a[i];
		printf("square[%d] is %d\n", i, square[i]);
	}
	ex2 = omp_get_wtime();
	printf("execution time for serial is: %f\n", ex2 - ex1);
	return ex2 - ex1;
}

void fn_displayResult(int a[], int square[])
{
	printf("displaying the squares\n");
	for (int i = 0; i < N; i++)
	{
		printf("square of a[%d]=%d is a[%d]*a[%d] is %d\n", i, a[i], i, i, square[i]);
	}
}

void fn_computeSquares_prl(int a[], int square[], int no_cores)
{
	printf("parallel program for square\n");
	double ex1, ex2;
	ex1 = omp_get_wtime();
	omp_set_num_threads(no_cores);
#pragma omp parallel for
	for (int i = 0; i < N; i++)
	{
		square[i] = a[i] * a[i];
		printf("square[%d] is %d\n", i, square[i]);
	}
	ex2 = omp_get_wtime();
	double excution = ex2 - ex1;
	double excution2 = fn_computeSquares_srl(a, square);
	printf("execution time for parallel is: %f\n", ex2 - ex1);
	double speed = excution / excution2;
	double eff = (speed / no_cores) * 100;
	printf("speedup is %f\n", speed);
	printf("efficiency is %f\n", eff);


}

int fn_mnudrvprg_030_for_worksharing_construct(int a[], int square[], int no_cores)
{
	int choice;

	while (1)
	{
		printf("#######################\n");
		printf("List of choices\n");
		printf("0:fn_initializeArray\n");
		printf("1:fn_computeSquares_srl\n");
		printf("2:fn_computeSquares_prl\n");
		printf("3:fn_displayResult\n");
		printf("4:exit\n");
		printf("#######################\n");
		printf("Enter your choice\n");
		scanf_s("%d", &choice);
		if (choice == 4)
		{
			printf("you chose to exit\n");
			break;
		}
		switch (choice)
		{
		case 0:
		{
			printf("array initialized\n");
			fn_initializeArray(a);
			break;
		}
		case 1:
		{
			printf("square computer serial\n");
			fn_computeSquares_srl(a, square);
			break;
		}
		case 2:
		{
			printf("square computer parallel\n");
			fn_computeSquares_prl(a, square, no_cores);
			break;
		}
		case 3:
		{
			printf("display\n");
			fn_displayResult(a, square);
			break;
		}
		default:
		{
			printf("wrong choice\n");
			break;
		}
		}

	}

	return 0;
}