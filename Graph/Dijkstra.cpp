//给出一个有向图，请出从某一点出发到所有点的最短路径长度。
//输入格式
//第一行包含三个整数 n, m, s，分别表示点的个数、有向边的个数、出发点的编号。
//接下来 m 行每行包含三个整数 u, v, w，表示一条u→v 的，长度为 w 的边。
//输出格式
//输出一行 n 个整数，第 i 个表示 s 到第 i个点的最短路径，若不能到达则输出 INF
#include "Dijkstra.h"
void Dijkstra(ALGragh G,int N,int E,int S)
{
	int* dis;
	dis = (int*)malloc(sizeof(int) * N);
	for (int i = 1; i <= N; i++)
	{
		dis[i] = INF;
	}
	int* visit;
	visit = (int*)malloc(sizeof(int) * N);
	for (int i = 1; i <= N; i++)
	{
		visit[i]=0;
	}
	dis[S] = 0;
	visit[S] = 1;
	ALArcNode* now=G.vertices[S].firstarc;
	int k = 1;
	int MINN = INF;
	while (now)
	{
		dis[now->adjvex] = now->value;
		if (now->value < MINN)
		{
			MINN = now->value;
			k = now->adjvex;
		}
		now = now->nextarc;
	}
	for (int i = 2; i <= N; i++)
	{
		MINN = INF;
		visit[k] = 1;
		now = G.vertices[k].firstarc;
		int NextK = 1;
		while (now)
		{
			if (visit[now->adjvex])
			{
				now = now->nextarc;
				continue;
			}
			dis[now->adjvex] = min(now->value + dis[k], dis[now->adjvex]);
			if (dis[now->adjvex] < MINN)
			{
				MINN = dis[now->adjvex];
				NextK = now->adjvex;
			}
			now = now->nextarc;
		}
		if (MINN == INF) break;
		k = NextK;		
	}
	for (int i = 1; i <= N; i++)
	{
		cout << dis[i] << ' ';
	}		
	//cout << endl;
	return;
}