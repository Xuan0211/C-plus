#include "BiThrTree.h"
Status  PreInCreate_PreBiThrTree(BiThrTree& r, string pre, string in, int ps, int is, int n)//prestart,in start
{
    static BiThrTree PreNode;
    static BiThrTree T;
    r = (BiThrTree)malloc(sizeof(BiThrTNode));
    if (ps == 0)
    {
        T = (BiThrTree)malloc(sizeof(BiThrTNode));
        T->data = '#';
        T->LTag = 0;
        T->RTag = 0;
        T->rchild = r;
        PreNode = T;
    }    
    if (n == 0)
    {
        r = NULL;
        return OK;
    }
    int i;
    for (i = 0; i < n; i++)
    {
        if (pre[ps] == in[is+i]) break;
    }
    if (i >= n) return ERROR;
    r->data = pre[ps];
  //  cout << r->data << "->pre->";
  //  cout << PreNode->data << endl;
    if (PreNode->RTag == 0)
    {
        PreNode->rchild = r;
     //   cout << PreNode->data << endl;
    }
    if (n - i - 1 == 0)
        r->RTag = 0;
    else
        r->RTag = 1;//需要提前标记 以防左子树需要prenode的值
    if (i == 0)
    {
        r->LTag = 0;
        r->lchild = PreNode;//指向前驱
        PreNode = r;
    }
    else
    {
        PreNode = r;
        r->LTag = 1;
        PreInCreate_PreBiThrTree(r->lchild, pre, in, ps + 1, is, i);
    }
    if (n - i - 1 == 0)
    {
        r->RTag = 0;//等到后继被找的时候再补上PreNode->rchild
        if (ps+1 == pre.length())
        {
            r->rchild = T;
            T->lchild = r;
        }
    }        
    else
    {
        r->RTag = 1;
        PreInCreate_PreBiThrTree(r->rchild, pre, in, ps + i + 1, is + i + 1, n - i - 1);
    }
    return OK;
}
Status  PreInCreate_BiThrTree(BiThrTree& r, string pre, string in)
{
    r = (BiThrTree)malloc(sizeof(BiThrTNode));
    if (pre.length() != in.length()) return ERROR;
    if (pre.length() == 0)
    {
        r = NULL;
        return OK;
    }
    if (pre.length() == 1)
    {
        r->data = pre[0];
        r->LTag = 0;
        r->RTag = 0;
        r->lchild = NULL;
        r->rchild = NULL;
        return OK;
    }
    int i;
    for (i = 0; i < in.length(); i++)
    {
        if (pre[0] == in[i]) break;
    }
    if (i >= in.length()) return ERROR;
    r->data = pre[0];
    string newpre, newin;
    newpre = pre.substr(1, i);
    newin = in.substr(0, i);
    if (newin.length() == 0)
    {
        r->LTag = 0;
        r->lchild = NULL;
    }
    else
    {
        r->LTag = 1;
        PreInCreate_BiThrTree(r->lchild, newpre, newin);
    }        
    newpre = pre.substr(i + 1, pre.length() - i - 1);
    newin = in.substr(i + 1, in.length() - i - 1);
    if (newin.length() == 0)
    {
        r->RTag = 0;
        r->rchild = NULL;
    }
    else
    {
        r->RTag = 1;
        PreInCreate_BiThrTree(r->rchild, newpre, newin);
    }    
    return OK;
}
void PreOrder_BiThrTree(BiThrTree r)
{
    static BiThrTree T = r;
    if (!r) return;
    cout << r->data;
    if (r->LTag == 1)  PreOrder_BiThrTree(r->lchild);
    if (r->RTag == 0 && r->rchild->rchild != T && r->rchild != r->lchild)//一个复杂的条件
        PreOrder_BiThrTree(r->rchild);
    return;
}
void PreOrder_BiThrTree_NoT(BiThrTree r)
{
    if (!r) return;
    cout << r->data;
    if (r->LTag == 1)  PreOrder_BiThrTree_NoT(r->lchild);
    if (r->RTag == 0 && r->rchild && r->rchild != r->lchild)//一个复杂的条件
        PreOrder_BiThrTree_NoT(r->rchild);
    return;
}
void PreOrderCreate_BiThrTree(BiThrTree r)
{
    static BiThrTree pre = r;
    if (!r) return;
    cout << r->data;
    if (pre->RTag == 0) pre->rchild = r;
    pre = r;
    if (r->LTag == 1)
        PreOrderCreate_BiThrTree(r->lchild);
    else
        r->lchild = pre;
    if (r->RTag == 1) PreOrderCreate_BiThrTree(r->rchild);
    return;
}

void InOrderCreate_BiThrTree(BiThrTree r)
{
    static BiThrTree pre = r;
    if (!r) return;
    if (r->LTag == 1)
        InOrderCreate_BiThrTree(r->lchild);
    else
        r->lchild = pre;
    cout << r->data;
    if (pre->RTag == 0) pre->rchild = r;
    pre = r;
    if (r->RTag == 1) 
        InOrderCreate_BiThrTree(r->rchild);
    return;
}

void InOrder_BiThrTree_NoT(BiThrTree r)
{
    BiThrTree now;
    static BiThrTree pre=NULL;
    now = r;
    while (now != NULL)
    {
        if (now->LTag == 1)//存在左子树
            now = now->lchild;
        else
        {
            cout << now->data;//如果没有左子树 直接回溯
            while (now->RTag == 0 && now->rchild != NULL)//手动回溯 这里不再需要依赖栈进行回溯了
            {
                now = now->rchild;
                cout << now->data;
            }
            now = now->rchild;//处理右子树
        }
    }
    return;
}