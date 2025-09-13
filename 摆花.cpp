#include <bits/stdc++.h>
using namespace std;
#define X 1000007
int main()
{
	int n, m;
	long long int dp[110];
	long long int a[110];
	cin >> n >> m;
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	dp[0] = 1;//初始化第0行，0种花放0盆，什么都不放也是一种方案
	for (int i = 1; i <= n; i++)//考虑前i件物品
	{
		for (int j = m; j >= 1; j--)//从高到低考虑物品容量 降低维数的同时保证数据的正常
		{
			for (int k = 1; k <= a[i]; k++)//考虑第i种花放多少盆
			{
				if (j >= k)
					dp[j] = (dp[j] % X + dp[j - k] % X) % X;//从只考虑i-1种花中转移方程
			}
		}
	}
	cout << dp[m];
	return 0;
}
