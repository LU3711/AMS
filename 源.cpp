#include<stdio.h>
#include"presentation.h"

cardnode* head = NULL;





int main() {

	int choice;
	do {
		outputmenu();

		printf("请选择菜单号0--8:");
		scanf_s("%d", &choice);

		switch (choice) { 
		case 1:
			printf("您选择了：1.添加卡\n");  add(); break;
		case 2:
			printf("您选择了：2.查询卡\n"); read(); break;
		case 3:
			printf("您选择了：3.上机\n"); break;
		case 4:
			printf("您选择了：4.下机\n"); break;
		case 5:
			printf("您选择了：5.充值\n"); break;
		case 6:
			printf("您选择了：6.退费\n"); break;
		case 7:
			printf("您选择了：7.查询统计\n"); break;
		case 8:
			printf("您选择了：8.注销卡\n"); break;
		case 0:
			printf("您选择了：退出系统\n"); break;
		default: printf("无效输入\n"); break;
		}
	} while (choice != 0);

	printf("程序已退出\n");
	return 0;
}

