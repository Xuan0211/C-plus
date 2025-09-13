#include <iostream>
#include <malloc.h>
#include "MazePathSupport.h"
using namespace std;

Status MazePath(MazeType &maze, PosType start, PosType end)
{
	if (!maze.Pass(end))	return false;//剪枝

	MStack S;
	S.Init();
	PosType curpos;
	curpos = start;
	do
	{
		PosType nextpos;
		if (maze.Pass(curpos))//未被访问过
		{
			if (curpos == end)	return true;//设置出口
			curpos.dir = 1;//每一个新的被扩展的节点都从1方向开始
			S.Push(curpos);
			maze.FootPrint(curpos);
			curpos=curpos.NextPos(1);//#TODO 如果该方向不可以咋办
		}
		else
		{
			PosType e;
			if (S.Pop(e))
			{
				maze.FootClear(e);
				if (e.dir < 4)
				{
					e.dir++;
					S.Push(e);
					maze.FootPrint(e);
					curpos=e.NextPos(e.dir);
				}
			}
		}
	} while (!S.StackEmpty());
	return false;
}