#include "stack.h"
#include <iostream>
#include <malloc.h>
#define STACK_INIT_SIZE 100
#define STACKINCREMENT 20
#define ERROR 0
#define OK 1
using namespace std;
Status Stack::Init()
{
	base = (SElemtype*)malloc(STACK_INIT_SIZE * sizeof(SElemtype));
	if (!base) exit(OVERFLOW);
	stacksize = STACK_INIT_SIZE;
	top = 1;//牺牲一个位置指向栈尾
	return OK;
}
//把n压进栈中
Status Stack::push(SElemtype n)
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
Status Stack::StackEmpty()
{
	if (top == 1)	return true;
	return false;
}
//弹出顶部元素
Status Stack::pop(SElemtype& e)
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
Status Stack::GetTop(SElemtype& e)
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

//输出栈中的所有元素 true正（先进先出 ）false倒序（后进先出）
void Stack::Print(bool flag)
{
	string out;
	int t;
	char c;
	while (!StackEmpty())
	{
		if (flag)
		{
			GetTop(t);
			c = t + '0';
			out = c + out;
		}
		else
		{
			GetTop(t);
			c = t + '0';
			out = out + c;
		}
		pop(t);
	}
	cout << out << endl;
	return;
}
