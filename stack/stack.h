typedef int SElemtype;
typedef int Status;
class Stack
{
public:
	//构造一个空栈
	Status Init();
	//把n压进栈中
	Status push(SElemtype n);
	//若为空栈 输出TRUE
	Status StackEmpty();
	//弹出顶部元素
	Status pop(SElemtype& e);
	//获取栈顶元素
	Status GetTop(SElemtype& e);
	//输出
	void Print(bool flag=false);
private:
	SElemtype* base;
	int top;
	int stacksize;
};