
#include"stdio.h"
#include"omp.h"

void fn_guided_01()
{
	int i;
	int n = 16;
	omp_set_num_threads(4);
	printf("guided scheduling example : \n");


#pragma omp parallel for schedule(guided)
	for (i = 0; i < n; i++)
	{
		printf("iteration %d handled by thread %d\n", i, omp_get_thread_num());
	}
}
void fn_guided_01_chunk02()
{
	int i;
	int n = 16;
	omp_set_num_threads(4);
	printf("guided scheduling for chunk size 2 : \n");


#pragma omp parallel for schedule(guided,2)
	for (i = 0; i < n; i++)
	{
		printf("iteration %d handled by thread %d\n", i, omp_get_thread_num());
	}
}