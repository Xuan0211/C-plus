#include <iostream>
#include <malloc.h>
typedef struct H
{
	int n;
	char x;
	char y;
	char z;
}H;
typedef H SElemtype;
typedef int Status;
using namespace std;

class HStack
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
private:
	SElemtype* base;
	int top;
	int stacksize;
};