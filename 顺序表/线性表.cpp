#include <iostream>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include "线性表.h"
#define ERROR 0
#define OK 1
#define LIST_INIT_SIZE 100//初始分配量
#define LISTINCREAEMENT 10//空间分配增量
Status Create_Sqlist(Sqlist &L)
{
    L.elem = (ElemType*)malloc(sizeof(Sqlist) * LIST_INIT_SIZE);
    if (!L.elem) exit(ERROR);
    L.length = 0;
    L.listsize = LIST_INIT_SIZE;
    return OK;
}

Status Add_Sqlist(Sqlist& L)
{
    cout << "增加多少个数？" << endl;
    int n;
    ElemType t;
    cin >> n;
    if (n + L.length > L.listsize)
    {
        int increament;
        increament = (n / LISTINCREAEMENT + 1) * LISTINCREAEMENT;
        L.elem = (ElemType*)realloc(L.elem, sizeof(ElemType) * (L.listsize + increament));
    }
    cout << "请输入" << n << "个需要输入的数" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> t;
        L.elem[L.length + i] = t;
    }
    L.length += n;
    return OK;
}


Sqlist Merge_Sqlist(Sqlist& L1, Sqlist& L2)
{
    Sqlist L3;    
    L3.length = L1.length + L2.length;
    int increament;
    increament = (L3.length / LISTINCREAEMENT + 1) * LISTINCREAEMENT;
    L3.listsize = LIST_INIT_SIZE + increament;
    L3.elem = (ElemType*)malloc(sizeof(ElemType) * (L3.listsize));
    for (int i = 0; i < L1.length; i++)
    {
        L3.elem[i] = L1.elem[i];
    }
    for (int i = 0; i < L2.length; i++)
    {
        L3.elem[L1.length + i] = L2.elem[i];
    }    
    return L3;
}

Status Delete_Sqlist(Sqlist& L)
{
    cout << "要删除那个位置上的数？" << endl;
    int n;
    cin >> n;
    if (n<1 || n>L.length) return ERROR;
    for (int i = n; i < L.length; i++)
    {
        L.elem[i - 1] = L.elem[i];
    }
    L.length--;
    return OK;
}

Sqlist Intersection_Sqlist(Sqlist L1, Sqlist L2)
{
    Sqlist L3;
    L3 = Merge_Sqlist(L1, L2);
    int k = 0;
    for (int i = 0; i < L3.length; i++)
    {
        int j;
        for (j = i + 1; j < L3.length && L3.elem[i] != L3.elem[j]; j++);
        if (j >= L3.length)
        {
            L3.elem[k++] = L3.elem[i];
        }
    }
    L3.length = k;
    
    return L3;
}

void Print_sqlist(Sqlist L)
{
    for (int i = 0; i < L.length; i++) cout << L.elem[i] << endl;
    return;
}
    