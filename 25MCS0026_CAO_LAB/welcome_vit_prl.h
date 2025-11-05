#include"stdio.h"
#include"omp.h"
void fn_welcome_vit_prl() {
#pragma omp parallel
	printf("welcome to vit parallel\n");
	return;
}