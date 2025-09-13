template <typename T, typename VST> //元素类型、操作器
void travIn_I2( BinNodePosi<T> x, VST& visit ) { //二叉树中序遍历算法（迭代版#2）
   Stack<BinNodePosi<T>> S; //辅助栈
   while ( true )
      if ( x ) {
		S.push(x);
		x = x->lc;
      } else if ( !S.empty() ) {
		x=S.top();
		visit(x->data);
		x = x->rc;
      } else
         break; //遍历完成
}