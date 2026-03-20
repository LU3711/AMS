#pragma once


typedef struct card {
	char cardname[18];
	char key[10];
	int nstatus;
	time_t tcreate;
	time_t tend;
	float ftotaluse;
	time_t tlast;
	int usecount;
	float fbalance;
	int ndel;
}card;


typedef struct billing {
	char cardname[18];
	time_t tstart;
	time_t tend;
	float famount;
	int nstatus;
	int ndel;
}billing;

typedef struct logoninfo {
	char cardname[18];
	time_t tlogon;
	float fbalance;
}logoninfo;

typedef struct settleinfo {
	char cardname[18];
	time_t tstart;
	time_t tend;
	float famount;
	float fbalance;
}settleinfo;

typedef struct money {
	char cardname[18];
	time_t ttime;
	int nstatus;
	float fmoney;
	int ndel;
}money;

typedef struct cardnode {
	card date;
	struct cardnode* next;
}cardnode;

extern cardnode* head;