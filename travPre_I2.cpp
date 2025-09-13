//从当前节点出发，沿左分支不断深入，直至没有左分支的节点；沿途节点遇到后立即访问
template <typename T, typename VST> //元素类型、操作器
static void visitAlongVine( BinNodePosi<T> x, VST& visit, Stack<BinNodePosi<T>>& S ) {
	while(x){
		visit(x->data);
		S.push(x->rl);
		x=x->ld;
	}
}

template <typename T, typename VST> //元素类型、操作器
void travPre_I2( BinNodePosi<T> x, VST& visit ) { //二叉树先序遍历算法（迭代版#2）
   Stack<BinNodePosi<T>> S; //辅助栈
	while(true){
		visitAlongVine(x);
		//断掉了
		if(S.empty()) break;
		x=S.pop();
	}
}