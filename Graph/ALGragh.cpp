#include "ALGragh.h"
void ALGragh::Init(int N,int E)
{
	this->vexnum = N;
	this->arcnum = E;
	for (int i = 1; i <= N; i++)//顶点从1开始存耶
	{
		//cin >> this->vertices[i].data; //输入顶点信息
		this->vertices[i].firstarc = NULL;
	}
	for (int i = 1; i <= E; i++)
	{
		ALArcNode* e;
		e = (ALArcNode*)malloc(sizeof(ALArcNode));
		int start, end, value;
		cin >> start;
		cin >> end;
		cin >> value;
		e->value = value;
		//指向的顶点
		e->adjvex = end;
		//头插法
		e->nextarc = this->vertices[start].firstarc;
		this->vertices[start].firstarc = e;
		//无向图 需要重新分配e的位置 再插入end->Start
		/*
		e = (ALArcNode*)malloc(sizeof(ALArcNode));
		e->value = value;
		e->adjvex = start;
		e->nextarc = this->vertices[start].firstarc;
		this->vertices[start].firstarc = e;
		*/
	}
	return;
}