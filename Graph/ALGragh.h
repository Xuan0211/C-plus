#include "TypeDefine.h"
#include <iostream>
using namespace std;
class ALArcNode
{
public:
	int adjvex;//邻接点域，存储邻接顶点对应的下标
	struct ALArcNode* nextarc;
	int value;//用于存储权值，对于非网图可以不需要
};
typedef struct ALVNode
{
	VRType data;
	ALArcNode* firstarc;
}ALVNode, AdjList[MAX_VERTEX + 1];

class ALGragh
{
public:
	AdjList vertices;//vertex的复数;
	int vexnum, arcnum;//图的当前顶点数和弧数
	int kind;
	//根据N个顶点E条弧的信息来初始化矩阵
	void Init(int N,int E);
}; 
