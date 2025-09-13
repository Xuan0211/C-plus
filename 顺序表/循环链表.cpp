#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <iomanip>
#include <iostream>
#include "Ñ­»·ÁÐ±í.h"
#define ERROR 0
using namespace std;
linklist Clinklist_Init(int n)
{
	linklist now, pre;
	linklist head;
	head = (linklist)malloc(sizeof(LNode));
	if (head == NULL)	exit(ERROR);
	pre=head;
	for (int i = 0; i < n; i++)
	{
		now = (linklist)malloc(sizeof(LNode));
		if (now == NULL)	exit(ERROR);
		cin >> now->data;
		pre->next = now;
		pre = now;		
	}
	pre->next = head->next;
	return head;
}