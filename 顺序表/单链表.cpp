#include <iostream>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include "单链表.h"
#define ERROR 0
#define OK 1
using namespace std;
//创建
linklist List_Init(int n)
{
    linklist head;
    head = (linklist)malloc(sizeof(LNode));
    if (!head)  exit(ERROR);
    head->next = NULL;
    head->data = 0;
    linklist pre;
    pre = head;
    for (int i = 1; i <= n; i++)
    {
        linklist now;
        now = (linklist)malloc(sizeof(LNode));
        now->next = NULL;
        cin >> now->data;
        pre->next = now;
        pre = now;
        head->data++;
    }
    return head;
}

//输出
void PrintL(linklist head)
{
    head = head->next;
    while (head!=NULL)
    {
        cout << head->data << endl;
    }
    return;
}

//删除
Status List_delete(linklist& head, int n)
{
    if (n<1 || n>head->data)   return ERROR;
    linklist now, pre;
    now = pre = head;
    for (int i = 1; i <= n; i++)
    {
        pre = now;
        now = now->next;
    }
    pre->next = now->next;
    free(now);
    head->data--;
    return OK;
}

//插入
Status List_Insert(linklist& head)
{
    int n;
    ElemType in;
    cout << "请输入要插入的位置 和 插入元素的值" << endl;
    cin >> n >> in;
    if (n<0 || n>head->data + 1)
    {
        cout << "插入位置错误" << endl;
        return ERROR;
    }
    linklist now, pre;
    now = (linklist)malloc(sizeof(LNode));
    now->data = in;
    pre = head;
    for (int i = 1; i < n; i++)
    {
        pre = pre->next;
    }
    now->next = pre->next;
    pre->next = now;
    head->data++;
    return OK;
}

//原地倒置
Status List_converse(linklist& head)
{
    linklist p, q;
    if (!head->next || !head->next->next) return ERROR;
    p = head->next;
    q = head->next->next;
    p->next = NULL;
    while (q)
    {
        head->next = q;
        q = q->next;
        head->next->next = p;
        p = head->next;
    }
    return OK;
}

//负数移到前面
Status List_Move(linklist& head)
{
    linklist now, pre;
    now = head->next;
    pre = head;
    while (now != NULL)
    {
        if (now->data < 0)
        {
            pre->next = now->next;
            now->next = head->next;
            head->next = now;
            now = pre->next;
            pre = now;
        }
        else
        {
            pre = now;
            now = now->next;
        }
    }
    return OK;
}

//求交集
linklist List_Merge(linklist L1, linklist L2)
{
    linklist L3 = (linklist)malloc(sizeof(LNode));
    L3->next = NULL;
    linklist l1=L1->next, l2=L2->next;
    while (l1 != NULL)
    {
        l2 = L2->next;
        while (l2 != NULL)
        {
            if (l2->data == l1->data)
            {
                break;
            }
            l2 = l2->next;
        }
        if (l2 != NULL)
        {
            L3->next = l2;
        }
        l1=l1->next;
    }
    return L3;
}

//求链表倒数第k个节点
ElemType List_LastK(linklist head,int k)
{
    linklist l1, l2;
    int c = 0;
    l1 = head;
    l2 = head;
    while (l1 != NULL)
    {
        if (++c > k)
        {
            l2 = l2->next;
        }
        l1 = l1->next;
    }
    return l2->data;
}

//求链表的中间节点
ElemType List_mid(linklist head)
{
    linklist l1, l2;
    l1 = head;
    l2 = head;
    while (l1 != NULL)
    {
        l1 = l1->next;
        if (l1 != NULL)
            l1 = l1->next;
        else
            break;
        l2 = l2->next;
    }
    return l2->data;
}

//判断单链表是否存在环
Status List_Iscircle(linklist& head)
{
    //#TODO 如何避免该算法的缺陷 2%任何数!=1 
    linklist l1 = head, l2 = head;
    while (l1 == head&&l2==head|| l1 != l2 && l1 && l2)
    {
        l1 = l1->next;
        if (l1)  l1 = l1->next;
        l2 = l2->next;
    }
    if (l1 == l2&&l1&&l2)  return true;
    return false;
}
//返回链表开始入环的第一个节点
LNode List_CircleStartNode(linklist head)
{
    linklist l1 = head, l2 = head;
    while (l1 == head && l2 == head || l1 != l2 && l1 && l2)
    {
        l1 = l1->next;
        if (l1)  l1 = l1->next;
        l2 = l2->next;
    }
    
    if (l1 == l2 && l1 && l2)
    {
        l1 = head;
        while (l1 != l2)
        {
            l1 = l1->next;
            l2 = l2->next;
        }
        return *l1;
    }
}

