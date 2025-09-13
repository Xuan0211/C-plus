#pragma once
#include <iostream>
#include <stack>
#include <queue>
#include "TypeDefine.h"
class ArcNode//弧的定义
{
public:
    int start;
    int end;
    int value;
};
class Arc
{
public:
    ArcNode Edge[(MAX_VERTEX + 1) * (MAX_VERTEX + 1)];
    int Len;
    void Init(int N);
};

typedef struct ArcCell
{
    VRType adj = INF;//来标记顶点关系类型 
    InfoType* info;
}ArcCell, AdjMatrix[MAX_VERTEX + 1][MAX_VERTEX + 1];

class MGragh
{
public:
    AdjMatrix arcs;
    int vexnum;
    //矩阵初始化
    void Init(Arc A);
};

void DFS(int vex, int color[], AdjMatrix G);
void DFS_IsCircle(int vex, MGragh G, int color[], bool& IsCircle);
void DFSByStack(int vex, int color[], AdjMatrix G);
void GraphTavel(AdjMatrix G);
bool BFS(MGragh G, Vextype Start, Vextype End);