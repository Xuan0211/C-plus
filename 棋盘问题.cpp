#include <bits/stdc++.h>
using namespace std;
char G[10][10];
int Ivisit[10], Jvisit[10];
int n, k;
int ans;
//棋子无编号——>需要除以重复的方案数——>24=4*3*2*1——>除以阶乘
//beta1:超时
void DFS(int x, int y, int step)
{
	if (step > k)
		return;
	if (step == k)
	{
		ans++;
		return;
	}
	for (int i = x; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			if (!Ivisit[i] && !Jvisit[j] && G[i][j] == '#')
			{
				Ivisit[i] = 1;
				Jvisit[j] = 1;
				DFS(i, j, step + 1);
				Ivisit[i] = 0;
				Jvisit[j] = 0;
			}
		}
	}
	return;
}
int main()
{
	//FILE* stream;
	//freopen_s(&stream, "a.in", "r", stdin);
	while (cin >> n >> k)
	{		
		ans = 0;
		memset(Ivisit, 0, sizeof(Ivisit));
		memset(Jvisit, 0, sizeof(Jvisit));
		if (n < k)//剪枝
		{
			cout << 0 << endl;
			continue;
		}
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= n; j++)
			{
				cin >> G[i][j];
			}
		}
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= n; j++)
			{
				//必含当前格子 
				if (G[i][j] == '#')
				{
					Ivisit[i] = 1;
					Jvisit[j] = 1;
					DFS(i, j, 1);
					Ivisit[i] = 0;
					Jvisit[j] = 0;
				}
			}
		}
		
		cout << ans << endl;
	}
	return 0;
}