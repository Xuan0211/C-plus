/*约瑟夫（Joseph）问题：编号为1，2，···，n的n个人按顺时针方向围坐在一张圆桌旁，每个人手中持有一个密码（正整数）。
首先输入一个正整数作为报数上限值m，然后，从第一个人开始按顺时针方向自1开始顺序报数，报到m的人离开桌旁，并将他手中的密码作为新的m值，
从顺时针方向的下一个就坐在桌旁的人人开始重新从1报数，如此下去，直至所有人全部离开桌旁为止。*/
#include "单链表.h"
#include <iostream>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <iomanip>
#define ERROR 0
#define OK 1
typedef int Status;
typedef int ElemType;
using namespace std;
linklist Josephlinklist_Init(int n)
{
	linklist now, pre;
	linklist head;
	head = (linklist)malloc(sizeof(LNode));
	if (head == NULL)	exit(ERROR);
	pre = head;
	for (int i = 0; i < n; i++)
	{
		now = (linklist)malloc(sizeof(LNode));
		if (now == NULL)	exit(ERROR);
		now->data = i + 1;
		pre->next = now;
		pre = now;
	}
	pre->next = head->next;
	return head;
}
//输出出局人的编号
void Joseph(linklist head, int m)
{
	int c = 0;
	linklist now;
	now = head->next;
	linklist pre;
	pre = head;
	while (now!=pre)
	{
		c++;
	//	cout << c << endl;
		if (c % m == 0)
		{	
			pre->next = now->next;
			cout << setw(4) << now->data;
			pre = now;
			linklist t = now;
			now = now->next;			
			free(t);			
		}
		else
		{
			pre = now;
			now = now->next;
		}		
	}
	cout << setw(4) << pre->data;
	return;
}
