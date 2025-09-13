#include "Graph.h"

void Floyd(MGragh G)
{
	for (int k = 1; k <= G.vexnum; k++)
		for (int i = 1; i <= G.vexnum; i++)
			for (int j = 1; j <= G.vexnum; j++)
				if (G.arcs[i][j].adj > G.arcs[i][k].adj + G.arcs[k][j].adj)
					G.arcs[i][j].adj = G.arcs[i][k].adj + G.arcs[k][j].adj;
	return;
}