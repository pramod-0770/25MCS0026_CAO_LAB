#include <stdio.h>
#include <omp.h> 


void fn_rter_omp_set_nums_threads(int a)
{
	omp_set_num_threads(a);
#pragma omp parallel
	{
		printf("helloworld\n");
	}

}

void fn_rter_omp_get_num_threads()
{
#pragma omp parallel
	{
		printf("number of threads activeis: %d\n", omp_get_num_threads());
	}

}

void fn_rter_omp_get_max_threads()
{
	printf("maximum threads is %d\n", omp_get_max_threads());

}

void fn_rter_omp_get_thread_num()
{
#pragma omp parallel
	{
		printf("ID for this program is %d\n", omp_get_thread_num());
	}

}

void fn_rter_omp_get_num_procs()
{
#pragma omp parallel
	{
		printf("the number of processors is: %d\n", omp_get_num_procs());
	}

}

void fn_rter_omp_in_parallel()
{
#pragma omp parallel
	{
		printf("parallel number of programs running is: %d\n", omp_in_parallel());
	}

}

//void fn_rter_omp_set_dynamic()
//{
//	omp_set_dynamic(0);
//	printf("dynamic is enabled\n");
//}
//
//void fn_rter_omp_get_dynamic()
//{
//	printf("0 for enable and 1 for disable\n");
//	printf("dynamics status :%d\n", omp_get_dynamic());
//}
//
//
//
//void fn_rter_omp_set_nested()
//{
//	omp_set_nested(2);
//#pragma omp parallel
//	{
//		printf("nested\n");
//	}
//}
//
//
//void fn_rter_omp_set_nums_threads(int a)
//{
//	omp_set_num_threads(a);
//#pragma omp parallel
//	{
//		printf("Hello from thread %d (total threads: %d) - set_num_threads example\n", omp_get_thread_num(), omp_get_num_threads());
//	}
//}
//
//
//void fn_rter_omp_get_num_threads()
//{
//#pragma omp parallel
//	{
//		printf("Number of threads active is: %d (from thread %d)\n", omp_get_num_threads(), omp_get_thread_num());
//	}
//}
//
//
//void fn_rter_omp_get_max_threads()
//{
//	printf("Maximum threads the runtime can create is: %d\n", omp_get_max_threads());
//}
//
//
//void fn_rter_omp_get_thread_num()
//{
//#pragma omp parallel
//	{
//		printf("ID for this thread is: %d (out of %d threads)\n", omp_get_thread_num(), omp_get_num_threads());
//	}
//}
//
//
//void fn_rter_omp_get_num_procs()
//{
//
//	printf("The number of processors available is: %d\n", omp_get_num_procs());
//}
//
//void fn_rter_omp_in_parallel()
//{
//	printf("Are we in a parallel region (outside)? %d (0=no, 1=yes)\n", omp_in_parallel());
//
//#pragma omp parallel
//	{
//		printf("Are we in a parallel region (inside)? %d (0=no, 1=yes, from thread %d)\n", omp_in_parallel(), omp_get_thread_num());
//	}
//}
//
//void fn_rter_omp_set_dynamic(int enable_dynamic)
//{
//	omp_set_dynamic(enable_dynamic); // 0 for disabled, non-zero for enabled
//	printf("Dynamic adjustment of threads set to: %s\n", enable_dynamic ? "enabled" : "disabled");
//}
//
//
//void fn_rter_omp_get_dynamic()
//{
//	printf("Dynamic adjustment of threads status: %d (0=disabled, 1=enabled)\n", omp_get_dynamic());
//}
//
//
//void fn_rter_omp_set_nested(int enable_nested)
//{
//	omp_set_nested(enable_nested);
//
//}
//void fn_rter_omp_get_nested()
//{
//	printf("Nested parallelism status: %d (0=disabled, 1=enabled)\n", omp_get_nested());
//}

/*
void fn_rter_omp_set_schedule(omp_sched_t kind, int chunk_size)
{
	omp_set_schedule(kind, chunk_size);
	printf("Schedule set to kind %d with chunk size %d\n", kind, chunk_size);
	printf("Note: This only sets the default schedule. It applies to 'for' loops if schedule(runtime) is used.\n");
}
/*
void fn_rter_omp_get_schedule()
{
	int kind;
	int chunk_size;
	omp_get_schedule(&kind, &chunk_size);
	printf("Current default schedule: kind=%d, chunk_size=%d\n", kind, chunk_size);
	printf("  (1=static, 2=dynamic, 3=guided, 4=auto)\n");
}

void fn_rter_omp_get_thread_limit()
{
	printf("The maximum number of threads allowed in a team: %d\n", omp_get_thread_limit());
}

void fn_rter_omp_set_max_active_levels(int max_levels)
{
	omp_set_max_active_levels(max_levels);
	printf("Maximum active parallel levels set to: %d\n", max_levels);
}

void fn_rter_omp_get_max_active_levels()
{
	printf("Current maximum active parallel levels: %d\n", omp_get_max_active_levels());
}

void fn_rter_omp_get_level()
{
#pragma omp parallel num_threads(2)
	{
		printf("Thread %d: Current nesting level = %d\n", omp_get_thread_num(), omp_get_level());
#pragma omp parallel num_threads(2)
		{
			printf("  Thread %d: Current nesting level = %d\n", omp_get_thread_num(), omp_get_level());
		}
	}
}


void fn_rter_omp_get_team_size_example()
{
#pragma omp parallel num_threads(3)
	{
		printf("Thread %d (level %d): Team size is %d\n", omp_get_thread_num(), omp_get_level(), omp_get_team_size(omp_get_level()));
#pragma omp parallel num_threads(2)
		{
			printf("  Inner Thread %d (level %d): Team size is %d\n", omp_get_thread_num(), omp_get_level(), omp_get_team_size(omp_get_level()));
		}
	}
}


void fn_rter_omp_get_active_level()
{
	printf("Initial active level: %d\n", omp_get_active_level()); // Should be 0 outside parallel region

#pragma omp parallel num_threads(2)
	{
		printf("Thread %d: Active level in outer region: %d\n", omp_get_thread_num(), omp_get_active_level());
#pragma omp parallel num_threads(2)
		{
			printf("  Thread %d: Active level in inner region: %d\n", omp_get_thread_num(), omp_get_active_level());
		}
	}
}

void fn_rter_omp_get_cancellation()
{
	// Cancellation is often enabled via environment variable OMP_CANCELLATION=TRUE
	printf("Cancellation enabled status: %d (0=disabled, 1=enabled)\n", omp_get_cancellation());
	printf("Note: For cancellation to be effective, it needs to be enabled during compilation/runtime.\n");
}


void fn_rter_omp_get_proc_bind()
{
	// Returns an omp_proc_bind_t value
	printf("Processor binding policy: %d (1=false, 2=true, 3=master, 4=close, 5=spread)\n", omp_get_proc_bind());
	printf("Note: Processor binding is typically set via OMP_PROC_BIND environment variable.\n");
}

void fn_rter_omp_set_default_device(int device_num)
{
	omp_set_default_device(device_num);
	printf("Default device set to: %d\n", device_num);
}


void fn_rter_omp_get_default_device()
{
	printf("Current default device: %d\n", omp_get_default_device());
}


void fn_rter_omp_get_num_devices()
{
	printf("Number of available devices: %d\n", omp_get_num_devices());
	*/
