//P1892 [BOI2003]团伙
#include <bits/stdc++.h>
using namespace std;
int pre[1005];
int Rank[1005];
int en[1005][1005];
void init(int n)
{
	for (int i = 1; i <= n; i++)
	{
		Rank[i] = 1;
		pre[i] = i;
	}
	return;
}
int find(int n)
{
	int x;
	x = n;
	while (pre[x] != x)
	{
		x = pre[x];
	}
	return x;
}
void join(int x, int y)
{
	int fx = find(x);
	int fy = find(y);
	if (fx == fy)
	{
		return;
	}
	else
	{
		if (Rank[fx] > Rank[fy])
		{
			pre[fy] = fx;
		}
		else
		{
			pre[fx] = fy;
			if (Rank[fx] == Rank[fy])
			{
				Rank[fy]++;
			}
		}
	}
	return;
}
int main()
{
	int n, m;
	cin >> n >> m;
	init(n);
	memset(en, 0, sizeof(en));
	for (int i = 1; i <= m; i++)
	{
		char c;
		cin >> c;
		int p, q;
		cin >> p >> q;
		if (c == 'E')
		{
			//访问当前的仇人列表  感觉这里还可以优化 
			for (int j = 1; j <= en[p][0]; j++)
			{
				join(en[p][j], q);

			}
			en[p][++en[p][0]] = q;
			for (int j = 1; j <= en[q][0]; j++)
			{
				join(en[q][j], p);
			}
			en[q][++en[q][0]] = p;
		}
		else
		{
			join(p, q);
		}
	}

	int ans = 0;
	for (int i = 1; i <= n; i++)
	{
		if (pre[i] == i)
		{
			ans++;
		}
	}
	cout << ans;
	return 0;
}