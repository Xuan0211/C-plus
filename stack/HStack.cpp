#include "HStack.h"
#define STACK_INIT_SIZE 100
#define STACKINCREMENT 20
#define ERROR 0
#define OK 1
using namespace std;
Status HStack::Init()
{
	base = (SElemtype*)malloc(STACK_INIT_SIZE * sizeof(SElemtype));
	if (!base) exit(OVERFLOW);
	stacksize = STACK_INIT_SIZE;
	top = 1;//牺牲一个位置指向栈尾
	return OK;
}
//把n压进栈中
Status HStack::push(SElemtype n)
{
	if (top + 1 > stacksize)
	{
		base = (SElemtype*)realloc(base, (top + STACKINCREMENT) * sizeof(SElemtype));
		if (!base) exit(OVERFLOW);
	}
	base[top] = n;
	top++;
	stacksize += STACKINCREMENT;
	return OK;
}
//若为空栈 输出TRUE
Status HStack::StackEmpty()
{
	if (top == 1)	return true;
	return false;
}
//弹出顶部元素
Status HStack::pop(SElemtype& e)
{
	if (!StackEmpty())
	{
		e = base[top - 1];
		top--;
		return OK;
	}
	else
	{
		return ERROR;
	}
}
//获取栈顶元素
Status HStack::GetTop(SElemtype& e)
{
	if (!StackEmpty())
	{
		e = base[top - 1];
		return OK;
	}
	else
	{
		return ERROR;
	}
}

