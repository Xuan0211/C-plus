
template <typename T> //在以S栈顶节点为根的子树中，找到最高左侧可见叶节点
static void gotoLeftmostLeaf( Stack<BinNodePosi<T>>& S ) { //沿途所遇节点依次入栈
   while ( BinNodePosi<T> x = S.top() ) //自顶而下，反复检查当前节点（即栈顶）
	if(x->lc){
		S.push(x)

	}else
	{
		S.push(x)

	}
   S.pop(); //返回之前，弹出栈顶的空节点
}

template <typename T, typename VST>
void travPost_I( BinNodePosi<T> x, VST& visit ) { //二叉树的后序遍历（迭代版）
   Stack<BinNodePosi<T>> S; //辅助栈
   if ( x ) S.push( x ); //根节点入栈
   while ( !S.empty() ) { // x始终为当前节点
	
   }
}



void PostOrderByLoop(BiTree r)
{
    static BiTree visit;
    if (r == NULL) return;
    BiTree now;
    now = r;
    stack <BiTree> s;
    while (true)//防止全部弹出了
    {
        if (now != NULL)//因为要把第一个push进去 所以这么写
        {
            s.push(now);
            now = now->lchild;
        }//拓展本节点以及其左子树 注意只有未被加入栈的节点需要拓展左子树
        else if (!s.empty())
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
                visit = now;//分清楚是从左子树返回的还是从右子树返回的
                //为什么只需要一个visit呢？因为只有且只有一个后继！
                //每次判断是否需要拓展 也只需要判断这唯一一个后继有没有被访问过
                s.pop(); 
                now = NULL;//使得其可以回溯
            }
        }
    }
    return;
}