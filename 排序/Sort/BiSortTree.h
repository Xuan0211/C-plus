#pragma once
#include <iostream>
using namespace std;
typedef struct BiSortTNode
{
	int data;
	struct BiSortTNode* lchild = NULL;
	struct BiSortTNode* rchild = NULL;
	struct BiSortTNode* father = NULL;
}BiSortTNode, * BiSortTree;
typedef int Status;
#define ERROR 0;
#define OK 1;
void Init(BiSortTree T, int a[], int len);
void Insert(BiSortTree T, int data, BiSortTree father);
BiSortTree Search(BiSortTree T, int k);
BiSortTree SearchMax(BiSortTree T);
Status Delete(BiSortTree T, int k);