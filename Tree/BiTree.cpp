#include "BiTree.h"

BiTree Copy(BiTNode* T)
{
    if (!T) return NULL;
    return GetTreeNode(T->data, Copy(T->lchild), Copy(T->rchild));
}
//创建一个新的节点
BiTree GetTreeNode(TElemtype data, BiTree lchild, BiTree rchild)
{
    BiTree NewT;
    NewT = (BiTree)malloc(sizeof(BiTNode));
    NewT->lchild = lchild;
    NewT->rchild = rchild;
    NewT->data = data;
    return NewT;
}

//根据先序遍历和中序遍历构建一棵树
BiTree Init()
{
    return (BiTree)malloc(sizeof(BiTNode));
}
Status  PreInCreate(BiTree& r, string pre, string in)
{
    r = (BiTree)malloc(sizeof(BiTNode));
    if (pre.length() != in.length()) return ERROR;
    if (pre.length() == 0)
    {
        r = NULL;
        return OK;
    }
    if (pre.length() == 1)
    {
        r->data = pre[0];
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
    PreInCreate(r->lchild, newpre, newin);
    newpre = pre.substr(i + 1, pre.length() - i - 1);
    newin = in.substr(i + 1, in.length() - i - 1);
    PreInCreate(r->rchild, newpre, newin);
    return OK;
}


void Preorder(BiTree r)
{
    if (!r) return;
    cout << r->data;
    Preorder(r->lchild);
    Preorder(r->rchild);
    return;
}
void Inorder(BiTree r)
{
    if (!r) return;
    Inorder(r->lchild);
    cout << r->data;
    Inorder(r->rchild);
    return;
}
void Postorder(BiTree r)
{
    if (!r) return;
    Postorder(r->lchild);
    Postorder(r->rchild);
    cout << r->data;
    return;
}
void PreOrderByLoop(BiTree r)
{
    if (r == NULL) return;
    stack <BiTree> s;
    BiTree now;
    now = r;
    s.push(now);
    while (!s.empty())
    {
        now = s.top();
        cout << now->data;
        s.pop();
        if (now->rchild) s.push(now->rchild);
        //注意需要先塞入右子树 让他在栈的更深处（处理优先级更低）
        if (now->lchild) s.push(now->lchild);
    }
    return;
}

void InOrderByLoop(BiTree r)
{
    if (r == NULL) return;
    BiTree now;
    now = r;
    stack <BiTree> s;
    while (!s.empty() || now != NULL)
    {

        if (now != NULL)
        {
            s.push(now);
            now = now->lchild;
        }//拓展本节点以及其左子树
        else
        {
            now = s.top();
            cout << now->data;
            now = now->rchild;//直接转到右子树
            //这里特别的有  当无右子树的时候，下一轮的now.top()会自动回溯到前驱 不用手动回溯 很巧妙
            s.pop();
        }
    }
    return;
}
void PostOrderByLoop(BiTree r)
{
    static BiTree visit;
    if (r == NULL) return;
    BiTree now;
    now = r;
    stack <BiTree> s;
    while (!s.empty() || now != NULL)//防止全部弹出了
    {
        if (now != NULL)//因为要把第一个push进去 所以这么写
        {
            s.push(now);
            now = now->lchild;
        }//拓展本节点以及其左子树 注意只有未被加入栈的节点需要拓展左子树
        else
        {
            //操作栈里面的
            now = s.top();
            if (now->rchild && visit != now->rchild)//如果右子树未被访问或者右子树不存在
            {
                //不需要  s.push(now->rchild); 因为一个新的节点需要重新拓展左子树 节点本身并不需要push
                now = now->rchild;
            }
            else//当以上两个条件都不符合
            {
                cout << now->data;
                //标记被访问的 即右子树不需要拓展
                visit = now;
                //为什么只需要一个visit呢？因为只有且只有一个后继！
                //每次判断是否需要拓展 也只需要判断这唯一一个后继有没有被访问过
                s.pop();
                now = NULL;//使得其可以回溯
            }
        }
    }
    return;
}

//统计二叉树的深度
int Hight(BiTree p)
{
    if (!p) return 0;
    if (!p->lchild && !p->rchild)
    {
        return 1;
    }
    return max(Hight(p->lchild), Hight(p->rchild)) + 1;
}

int LeafCount(BiTree T)
{
    if (!T) return 0;
    if (!T->lchild && !T->rchild)
    {
        return 1;
    }
    return LeafCount(T->lchild) + LeafCount(T->rchild);
}

int NodeCount(BiTree T)
{
    if (!T) return 0;
    return NodeCount(T->lchild) + NodeCount(T->rchild) + 1;
}

