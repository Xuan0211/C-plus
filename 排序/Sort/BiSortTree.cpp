#include "BiSortTree.h"
void Init(BiSortTree T, int a[], int len)
{
	BiSortTree head;
	head = (BiSortTree)malloc(sizeof(BiSortTNode));
	head->rchild = T;
	head->lchild = T;
	head->father = NULL;
	head->father = 0;
	T->father = head;
	T->data = a[0];
	T->lchild = NULL;
	T->rchild = NULL;
	for (int i = 1; i < len; i++)
		Insert(T, a[i], NULL);
	return;
}
void Insert(BiSortTree T, int data, BiSortTree father)
{
	if (T == NULL)
	{
		BiSortTree t;
		t = (BiSortTree)malloc(sizeof(BiSortTNode));
		t->data = data;
		t->father = father;
		t->lchild = NULL;
		t->rchild = NULL;
		if (father->data > data) father->lchild = t;
		else father->rchild = t;
		return;
	}
	if (T->data > data)
		Insert(T->lchild, data, T);
	else
		Insert(T->rchild, data, T);
	return;
}

BiSortTree Search(BiSortTree T, int k)
{
	if (T == NULL) return NULL;
	if (T->data == k) return T;
	if (T->data > k)
		return Search(T->lchild, k);
	else
		return Search(T->rchild, k);
}
BiSortTree SearchMax(BiSortTree T)
{
	if (T->rchild != NULL)
		return SearchMax(T->rchild);
	else
		return T;
}
Status Delete(BiSortTree T, int k)
{
	BiSortTree key;
	key = Search(T, k);
	if (key == NULL) return ERROR;
	if (key->lchild == NULL && key->rchild == NULL)
		if (key->data > key->father->data)
			key->father->rchild = NULL;
		else
			key->father->lchild = NULL;
	else
		if (key->lchild == NULL)
			if (key->data > key->father->data)
				key->father->rchild = key->rchild;
			else
				key->father->lchild = key->rchild;
		else if (key->rchild == NULL)
				if (key->data > key->father->data)
					key->father->rchild = key->lchild;
				else
					key->father->lchild = key->lchild;
		else
		{
			BiSortTree MaxT;
			MaxT = SearchMax(T->lchild);//找到左子树的最大节点
			if (MaxT == T->lchild)
			{
				if (T->data > T->father->data)
					T->father->rchild = MaxT;
				else
					T->father->lchild = MaxT;
				MaxT->rchild = T->rchild;
				MaxT->father = T->father;
			}
			else
			{//
				MaxT->father->rchild = MaxT->lchild;//MaxT不可能有右孩子
				//
				if (T->data > T->father->data)
					T->father->rchild = MaxT;
				else
					T->father->lchild = MaxT;
				//
				MaxT->lchild = T->rchild;
				//
				MaxT->lchild = T->lchild;
				MaxT->father = T->father;
			}

		}
	return OK;
}