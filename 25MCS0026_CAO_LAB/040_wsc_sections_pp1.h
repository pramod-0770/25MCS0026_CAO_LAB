#include"stdio.h"
#include"040_calculator_functions_pp1.h"
#include "omp.h"

void fn_wsc_sections_pp1_srl() {
	int a = 5, b = 3, sum,difference;
	double start, end;
	start = omp_get_wtime();
	
	sum = fn_calculator_add(a, b);
	printf("Addition: %d + %d =%d by thread ID:%d\n", a, b, sum,omp_get_thread_num());

	difference = fn_calculator_subtract(a, b);
	printf("subtraction : %d - %d =%d by thread ID:%d\n", a, b, difference, omp_get_thread_num());
	end = omp_get_wtime();
	printf("serial execution time:%f\n", end - start);

}

void fn_wsc_sections_pp1_prl() {
	int a = 5, b = 3, sum, difference;
	double start, end;
	start = omp_get_wtime();
#pragma omp parallel sections
	{
#pragma omp section
		{
			sum = fn_calculator_add(a, b);
			printf("Addition: %d + %d =%d by thread ID:%d\n", a, b, sum, omp_get_thread_num());
		}


#pragma omp section
		{
			difference = fn_calculator_subtract(a, b);
			printf("subtraction : %d - %d =%d by thread ID:%d\n", a, b, difference, omp_get_thread_num());
		}
	}
	end = omp_get_wtime();
	printf("parallel execution time:%f\n", end - start);
}

