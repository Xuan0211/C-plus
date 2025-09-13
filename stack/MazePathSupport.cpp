#include "MazePathSupport.h"
#include <iostream>
#include <malloc.h>
using namespace std;
bool PosType::operator==(const PosType& a)
{
	if (this->x == a.x && this->y == a.y)
		return 1;
	else
		return 0;
}
PosType PosType::NextPos(int nextdir)
{
	PosType nextpos;
	nextpos.x = this->x + this->D[nextdir - 1][0];
	nextpos.y = this->y + this->D[nextdir - 1][1];
	return nextpos;
}
Status MazeType::Pass(PosType curpos)
{
	if (this->in[curpos.x][curpos.y] == '0')
		return 1;
	else
		return 0;
}
Status MazeType::FootPrint(PosType curpos)
{
	this->in[curpos.x][curpos.y] = '1';
	this->Mark(curpos);
	return OK;
}
Status MazeType::FootClear(PosType curpos)
{
	this->in[curpos.x][curpos.y] = '0';
	return OK;
}
Status MazeType::Init()
{
	for (int i = 0; i < 12; i++)
		for (int j = 0; j < 12; j++)
		{
			if (i == 0 || j == 0 || i == 11 || j == 11)
			{
				in[i][j] = '1';
			}
			else
				cin >> this->in[i][j];
		}
	return OK;
}
Status MazeType::Mark(PosType curpos)
{
	this->in[curpos.x][curpos.y] = '*';
	return OK;
}
Status MazeType::Print()
{
	for (int i = 1; i < 11; i++)
	{
		for (int j = 1; j < 11; j++)
			cout << in[i][j];
		cout << endl;
	}
	return OK;
}

Status MStack::Init()
{
	this->base = (PosType*)malloc(sizeof(PosType) * STACK_INIT_SIZE);
	if (this->base == NULL)	 exit(OVERFLOW);
	this->top = 1;
	this->stacksize = STACK_INIT_SIZE;
	return OK;
}
Status MStack::Push(PosType e)
{
	if (this->top > this->stacksize)
	{
		this->base = (PosType*)realloc(this->base, sizeof(PosType) * (this->stacksize + STACKINCREMENT));
		if (!this->base)	exit(OVERFLOW);
	}
	this->base[this->top] = e;
	this->top++;
	this->stacksize += STACKINCREMENT;
	return OK;
}
Status MStack::StackEmpty()
{
	if (this->top == 1)	return true;
	return false;
}
Status MStack::Pop(PosType& e)
{
	if (!this->StackEmpty())
	{
		e = this->GetTop();
		this->top--;
		return OK;
	}
	else
	{
		return ERROR;
	}
}
PosType MStack::GetTop()
{
	if (!this->StackEmpty())
	{
		return base[top - 1];
	}
}