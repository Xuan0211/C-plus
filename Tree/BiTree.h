#include <stack>
#include <iostream>
#include <algorithm>
#include <string>
typedef char TElemtype;
typedef int Status;
#define ERROR 0
#define OK 1
typedef struct BiTNode
{
    TElemtype data;
    struct BiTNode* lchild, * rchild;
}BiTNode, * BiTree;
using namespace std;
//由先序遍历和中序遍历构建一棵二叉树
Status  PreInCreate(BiTree& r, string pre, string in);
//二叉树初始化
BiTree Init();
//复制二叉树
BiTree Copy(BiTNode* T);
//创建新的节点
BiTree GetTreeNode(TElemtype data, BiTree lchild, BiTree rchild);
//先序遍历
void Preorder(BiTree r);
//中序遍历
void Inorder(BiTree r);
//后续遍历
void Postorder(BiTree r);
//先序遍历非递归
void PreOrderByLoop(BiTree r);
//中序遍历非递归
void InOrderByLoop(BiTree r);
//后序遍历非递归
void PostOrderByLoop(BiTree r);
//统计二叉树的深度
int Hight(BiTree p);
//统计叶子结点个数
int LeafCount(BiTree T);
//统计结点个数
int NodeCount(BiTree T);