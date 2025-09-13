#include "²¢²é¼¯.h"

void DSU::Init()
{
	for (int i = 0; i <= this->N; i++)
	{
		this->pre[i] = i;
		this->rank[i] = 1;
	}
	return;
}
int DSU::Find(int x)
{
	while (this->pre[x] != x) x = this->pre[x];
	return x;
}
void DSU::Join(int x, int y)
{
	int fx, fy;
	fx = this->Find(x);
	fy = this->Find(y);
	if (fx == fy) return;
	if (rank[x] < rank[y])
	{
		pre[fx] = fy;
	}
	else
	{
		pre[fy] = fx;
		if (rank[x] == rank[y]) rank[y]++;
	}
	return;
}
