#include"stdio.h"
#include "omp.h"

void fn_ret_et_Helloworld_srl()
{
	double start, end;
	start = omp_get_wtime();
	printf("Hello world serial\n");
	
	end = omp_get_wtime();
	printf("Execution of time serial program=%f ms\n", end - start);
	
}

void fn_ret_et_helloworld_prl()


{
	double start, end;
	start = omp_get_wtime();
    #pragma omp parallel
	printf("Hello world parallel\n");

	end = omp_get_wtime();
	printf("Execution of time parallel program=%f ms\n", end - start);


}
