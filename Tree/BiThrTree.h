#include <stack>
#include <iostream>
#include <algorithm>
#include <string>
typedef char TElemtype;
typedef int Status;
#define ERROR 0
#define OK 1
typedef struct BiThrTNode
{
    TElemtype data;
    struct BiThrTNode* lchild, * rchild;
    int LTag, RTag;
}BiThrTNode, * BiThrTree;
using namespace std;
//由先序遍历和中序遍历构建一棵先序线索二叉树
Status  PreInCreate_PreBiThrTree(BiThrTree& r, string pre, string in, int ps, int is, int n);
Status  PreInCreate_BiThrTree(BiThrTree& r, string pre, string in);
void PreOrder_BiThrTree(BiThrTree r);
void PreOrderCreate_BiThrTree(BiThrTree r);
//中序遍历线索二叉树
void InOrderCreate_BiThrTree(BiThrTree r);
void InOrder_BiThrTree_NoT(BiThrTree r);
void PreOrder_BiThrTree_NoT(BiThrTree r);