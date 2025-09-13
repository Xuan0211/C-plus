#include "Topological_sorting.h"
void Topological_Sorting(MGragh G)
{
	int* indegree;
	indegree = (int*)malloc(sizeof(int) * G.vexnum);
	int* visit;
	visit = (int*)malloc(sizeof(int) * G.vexnum);
	for (int i = 1; i <= G.vexnum; i++)
		indegree[i] = visit[i] = 0;
	for (int i = 1; i <= G.vexnum; i++)
		for (int j = 1; j <= G.vexnum; j++)
			if (G.arcs[i][j].adj != INF)
				indegree[j]++;
	for (int i = 1; i <= G.vexnum; i++)
	{
		int j = 1;
		for (j = 1; j <= G.vexnum; j++)
			if (indegree[j] == 0 && !visit[j])	
				break;
		if (j > G.vexnum)
		{
			cout << "ÎÞ·¨ÍØÆËÅÅÐò" << endl;
			return;
		}
		visit[j] = 1;
		cout << j << "  ";
		for (int k = 1; k <= G.vexnum; k++)
		{
			if (!visit[k] && G.arcs[j][k].adj != INF)
				indegree[k]--;
		}
	}
	return;
}