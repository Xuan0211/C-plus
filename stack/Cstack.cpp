#include "CStack.h"
#include <string>
#include <iostream>
#include <malloc.h>
Status CStack::Init()
{
	base = (CSElemtype*)malloc(STACK_INIT_SIZE * sizeof(CSElemtype));
	if (!base) exit(OVERFLOW);
	stacksize = STACK_INIT_SIZE;
	top = 1;//牺牲一个位置指向栈尾
	return OK;
}
//把n压进栈中
Status CStack::push(CSElemtype n)
{
	if (top + 1 > stacksize)
	{
		base = (CSElemtype*)realloc(base, (top + STACKINCREMENT) * sizeof(CSElemtype));
		if (!base) exit(OVERFLOW);
	}
	base[top] = n;
	top++;
	stacksize += STACKINCREMENT;
	return OK;
}
//若为空栈 输出TRUE
Status CStack::StackEmpty()
{
	if (top == 1)	return true;
	return false;
}
//弹出顶部元素
Status CStack::pop()
{
	if (!StackEmpty())
	{
		top--;
		return OK;
	}
	else
	{
		return ERROR;
	}
}
//获取栈顶元素
CSElemtype CStack::GetTop()
{
	if (!StackEmpty())
	{
		return base[top - 1];
	}
	return 0;
}
//清空栈
Status CStack::Clear()
{
	while (!StackEmpty())
	{
		pop();
	}
	return OK;
}
//输出栈中的所有元素 true正（先进先出 ）false倒序（后进先出）
void CStack::Print(bool flag)
{
	string out;
	while (!StackEmpty())
	{
		if (flag)
		{
			out = GetTop() + out;
		}
		else
		{
			out = out + GetTop() ;
		}
		pop();
	}
	cout << out<<endl;
	return;
}