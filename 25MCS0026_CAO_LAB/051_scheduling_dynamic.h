#include"stdio.h"
#include"omp.h"

void fn_dynamic_01()
{
	int i;
	int n = 16;
	omp_set_num_threads(4);
	printf("Dynamic scheduling example : \n");


#pragma omp parallel for schedule(dynamic)
	for (i = 0; i < n; i++)
	{
		printf("iteration %d handled by thread %d\n", i, omp_get_thread_num());
	}
}
void fn_dynamic_01_chunk02()
{
	int i;
	int n = 18;
	omp_set_num_threads(4);
	printf("Dynamic scheduling for chunk size 2 : \n");


#pragma omp parallel for schedule(dynamic,2)
	for (i = 0; i < n; i++)
	{
		printf("iteration %d handled by thread %d\n", i, omp_get_thread_num());
	}
}

