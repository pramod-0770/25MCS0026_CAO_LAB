#include <stdio.h>
//#include"051_scheduling_dynamic.h"
//#include "052_scheduling_guided.h"
//#include "050_scheduling_static.h"
//#include "welcome_vit_prl.h"
//#include "welcome_vit_srl.h"
//#include "mnudrvprg_010_parallel_constract.h"
//#include "welcome_vit_srl.h"
//#include "031_wsc_for_num_square.h"

//#include "sum.h"

//#include "040_wsc_sections_pp1.h"
#include "050_scheduling_pp1.h"
//#include "030_wsc_for_pp1.h"
//#include "run_time_environment_routines.h"

//#include"mnudrvprg_020_runtime_environment_routines.h"
//#include "run_time_environment_routines.h"
//#include"ret_practice.h"
//#include"Helloworld_srl.h"
//#include "helloworld_prl.h"
//#include "ret_et_helloworld.h"
//#include "ret_tid_helloworld.h"
//#include "helloworld_prl.h"


int main()
{
	//float a[] = { 1, 2, 3, 4, 5 };
	//float b[] = { 1, 3, 5, 6, 7 };
	//float c[5];
	//int N = 5;

	//work1(c, N, a, b);

	//printf("\nResult array c:\n");
	//for (int i = 0; i < N; i++)
	//	printf("%f ", c[i]);

	/*fn_mnudrvprg_020_runtime_environment_routines();*/
	/*fn_ret_et_helloworld_prl()*/;
	//fn_helloworld_prl();
	/*fn_rter_omp_get_num_threads();*/
	/*fn_rter_omp_get_num_procs();*/
	//fn_wsc_for_2constructs();
	//fn_rter_omp_get_max_threads();
	//fn_wsc_for_2constructs();
	//fn_wsc_for_1construct();
	//fn_num_square();
	//fn_rter_omp_in_parallel();
	/*fn_wsc_sections_pp1_srl();
	 fn_wsc_sections_pp1_prl()*/;
	 //fn_sum_of_two_num();

	 //int a[12];        // array for numbers
	 //int square[12];   // array for squares
	 //int no_cores;    // number of cores to use

	 //printf("Enter number of cores to use: ");
	 //scanf_s("%d", &no_cores);

	 //// Call your menu-driven function
	 //fn_mnudrvprg_030_for_worksharing_construct(a, square, no_cores);
	 //fn_welcome_vit_prl();
	 //fn_welcome_vit_srl();
	 //fn_mnudrvprg_010_parallel_constract();
	 /*fn_static_01();
	 fn_static_01_chunk02();
	 fn_dynamic_01();
	 fn_dynamic_01_chunk02();
	 fn_guided_01();
	 fn_guided_01_chunk02();
	 return 0;*/
	 printf("=== Bakery Order Simulation Using OpenMP Scheduling ===\n");
	 process_static();
	 process_dynamic();
	 process_guided();
	 printf("\n=== Simulation Completed ===\n");
	 return 0;

}