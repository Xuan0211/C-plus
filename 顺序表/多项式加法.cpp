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
typedef struct PNode {
    ElemType data;
    ElemType index;
    struct PNode* next;
}PNode, * linklist_poly;
using namespace std;

//创建一个最高次数为N的多项式
linklist_poly  Create_Poly(int n)
{
    linklist_poly head = (linklist_poly)malloc(sizeof(PNode));
    head->next = NULL;
    linklist_poly pre = head;
    for (int i = 0; i <= n; i++)
    {
        linklist_poly now = (linklist_poly)malloc(sizeof(PNode));
        cin >> now->data;
        if (now->data!=0)
        {
            now->index = i;
            now->next = NULL;
            pre->next = now;
            pre = now;
        }
        else free(now);
    }
    return head;
}

//两个多项式相加 结果储存在链表pa中
Status Merge_Poly(linklist_poly& pA, linklist_poly& pB)
{
    linklist_poly pa = pA, pb = pB;
    linklist_poly pc = pa;
    pa = pa->next;
    pb = pb->next;
    while (pa!=NULL&&pb!=NULL)
    {
        if (pa->index < pb->index)
        {            
            pc->next = pa;
            pc = pc->next;
            pa = pa->next;
        }
        else if (pa->index > pb->index)
        {
            pc->next = pb;
            pc = pc->next;
            pb = pb->next;
        }
        else
        {
            pa->data += pb->data;
            if (pa->data)
            {
                pc->next = pa;
                pc = pc->next;
                linklist_poly tb = pb;
                pa = pa->next;
                pb = pb->next;
                free(tb);
            }
            else
            {
                linklist_poly tb = pb;
                pa = pa->next;
                pb = pb->next;
                free(tb);
            }
        }
    }
    if (pa!=NULL)
    {
        pc->next = pa;
    }
    else
    {
        pc->next = pb;
    }
    return OK;
}

//打印多项式
void Print_Poly(linklist_poly head)
{
    linklist_poly now;
    now = head->next;
    while (now!=NULL)
    {
        if(now==head->next)
            cout << "Y="<< now->data << "x^" << now->index;
        else 
            cout << "+" << now->data << "x^" << now->index;
        now = now->next;
    }
    cout << endl;
    return;
}