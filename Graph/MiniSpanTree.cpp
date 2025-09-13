#include "MiniSpanTree.h"

using namespace std;
bool compare(ArcNode a, ArcNode b)
{
	return a.value < b.value;
}
void MiniSpanTree_Kruskal()
{
	Arc A;//ARC弧的集合
	int M;
	cin >> M;//有M个顶点
	cin >> A.Len;//弧的数量
	A.Init(A.Len);
	sort(A.Edge, A.Edge + A.Len, compare);
	DSU D;
	D.N = M;
	D.Init();
	int ans = 0;
	for (int i = 0; i < A.Len; i++)
	{
		if (D.Find(A.Edge[i].end) == D.Find(A.Edge[i].start))
		{
			continue;
		}
		else
		{
			D.Join(A.Edge[i].end, A.Edge[i].start);
			ans += A.Edge[i].value;
		}
	}
	for (int i = 2; i <= M; i++)
	{
		if (D.Find(i) != D.Find(1))
		{
			cout << "不连通" << endl;
			return;
		}
	}
	cout << ans << endl;
	return;
}

//用普里姆算法从顶点u出发构造含有T个顶点的图G的最小生成树T,输出一个整数表示最小生成树的各边的长度之和
//如果该图不连通，则输出“不连通”
void MiniSpanTree_Prim(MGragh G,Vextype u,int M)
{
	int ans = 0;
	int* dis = new int[M + 1];
	int* visit = new int[M + 1];
	for (int i = 1; i <= M; i++)
		visit[i] = 0;
	for (int i = 0; i <= M; i++)
	{
		dis[i] = INF;
	}
	dis[u] = 0;
	visit[u] = 1;
	for (int k = 1; k <= M; k++)
	{
		if (G.arcs[u][k].adj != INF && !visit[k])
		{
			dis[k] = G.arcs[u][k].adj;
		}
	}
	for (int i = 2; i <= M; i++)
	{
		int MINN = INF;
		int k=1;
		for (int j = 1; j <= M; j++)
		{
			if (dis[j] < MINN && !visit[j])
			{
				MINN = dis[j];
				k = j;
			}
		}
		if (MINN == INF)
		{
			cout << "不能构成连通图" << endl;
			return;
		}
		visit[k] = 1;
		ans += dis[k];
		for (int j = 1; j <= M; j++)
		{
			if (G.arcs[k][j].adj != INF && !visit[j])
				dis[j] = min(dis[j], G.arcs[k][j].adj);
		}
	}
	cout << ans;
	return;
}