#pragma once

#include"data.h"

void add();
void read();
bool test(const char x[]);
cardnode* createnode(card card0);
cardnode* insertatlast(cardnode* head, card card0);
cardnode* cardsearch(cardnode* head, const char* x);/*精准查找*/
cardnode* mocardsearch(cardnode* mosearch, const char* x);/*模糊查找*/