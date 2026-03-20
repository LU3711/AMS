#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>
#include"business.h"


bool test(const char x[]) {
	if (cardsearch(head, x) != NULL) return 0 ;
	return 1;
}

void add() {
	getchar();
	card card0 = {0};
	printf("请输入卡号：\n");
	gets_s(card0.cardname, sizeof(card0.cardname));

	if (test(card0.cardname) == 0) {
		printf("该卡号已存在哦\n");
		return;
	}
	printf("请输入密码：\n");
	gets_s(card0.key, sizeof(card0.key));
	printf("请输入开卡金额：\n");
	scanf_s("%f", &card0.fbalance);

	card0.tcreate = time(NULL);
	head=insertatlast(head, card0);
}
void read() {
	getchar();
	char x[18];
	printf("请输入卡号：\n");
	gets_s(x, sizeof(x));
	cardnode* det = head;
	while(det)
  {
	if ((det = mocardsearch(det, x)) != NULL)
	{
		card g_card = det->date;
		printf("----卡号----   ");
		printf("-卡状态-   ");
		printf("--余额--   ");
		printf("-累计使用-   ");
		printf("-使用次数-   ");
		printf("-开卡时间-");
		printf("\n");
		printf("   %s     ", g_card.cardname);
		printf("     %d   ", g_card.nstatus);
		printf("   %f  ", g_card.fbalance);
		printf("  %f    ", g_card.ftotaluse);
		printf("    %d   ", g_card.usecount);

		struct tm tm_info;  // 改成结构体变量，不是指针
		errno_t err = localtime_s(&tm_info, &g_card.tcreate);  // 安全的版本

		if (err == 0) {  // 成功
			char timeStr[30];
			strftime(timeStr, sizeof(timeStr), "%Y-%m-%d %H:%M:%S", &tm_info);
			printf("  %s  \n", timeStr);
		}
		else {
			printf("时间转换失败！\n");
		}
		det = det->next;
	}
	else printf("空\n");
  }
	return ;
}


cardnode* createnode(card card0) {
	cardnode* newnode = (cardnode*)malloc(sizeof(cardnode));
	if (!newnode) {
		printf("内存分配失败");
		exit(1);
	}
	newnode->date = card0;
	newnode->next = NULL;
}

cardnode* insertatlast(cardnode* head, card card0) {
	cardnode* newnode = createnode(card0);
	if (!head) {
		return newnode;
	}
	cardnode* current = head;
	while (current->next) {
		current = current->next;
	}
	current->next = newnode;
	return head;
}

/*精准查找*/
cardnode* cardsearch(cardnode* head,const char* x) {
	cardnode* current = head;
	while (current) {
		if (strcmp((current->date.cardname) , x)==0) {
			return current;
		}
		current = current->next;
	}
	return NULL;
}   

/*模糊查找*/
cardnode* mocardsearch(cardnode* mosearch, const char* x) {
	cardnode* current = mosearch;
	while (current) {
		if (strstr((current->date.cardname), x) != NULL) {
			return current;
		}
		current = current->next;
	}
	return NULL;
}