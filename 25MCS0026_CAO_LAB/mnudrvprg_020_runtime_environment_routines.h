#include"stdio.h"
#include"ret_et_helloworld.h"
#include "ret_tid_helloworld.h"


void fn_mnudrvprg_020_runtime_environment_routines()
{

	while (1)
	{
		printf("###################################################################################\n");
		printf("List of choices\n");
		printf("0:exit\n");
		printf("1:fn_ret_et_helloworld_srl\n");
		printf("2:fn_ret_et_helloworld_prl\n");
		printf("3:fn_ret_tid_helloworld_srl\n");
		printf("4:fn_ret_tid_helloworld_prl\n");
		printf("###################################################################################\n");
		int choice;
		printf("Enter your choice\n");
		scanf_s("%d", &choice);
		if (choice == 0)
		{
			printf("you chose to exit\n");
			break;
		}
		switch (choice)
		{
		case 1:
		{
			printf("This is output of Hello world serial and its execution time\n");
			fn_ret_et_Helloworld_srl();
			break;
		}
		case 2:
		{
			printf("This is output of Hello world parallel and its execution time\n");
			fn_ret_et_helloworld_prl();
			break;
		}

		case 3:
		{
			printf("This is output ID for serial \n");
			fn_ret_tid_helloworld_srl();
			break;
		}
		case 4:
		{
			printf("This is output ID for parallel:\n");
			fn_ret_tid_helloworld_prl();
			break;
		}
		default:
		{
			printf("wrong choice\n");
			break;
		}
		}

	}
}
