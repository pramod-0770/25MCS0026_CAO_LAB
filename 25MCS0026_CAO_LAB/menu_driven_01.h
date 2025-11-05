#include"stdio.h"

int fn_menu_drv_01() {
	int choice;
	while (1) {
		printf("0.exit\n");
		printf("1.out put for welcome vit serial\n");
		printf("2.out put for welcome vit parallel");
		scanf_s("%d", &choice);
		if (choice == 0) {
			printf("you chose to exit\n");
			break;
		}
		switch choice
	}
}