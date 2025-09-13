#include <bits/stdc++.h>
using namespace std;
#define INF 20000
int p[220];
int cost(int l, int r)
{
	int sum = 0;
	for (int i = l; i <= r; i++)
	{
		sum += p[i];
	}
	return sum;
}
int main()
{
	int n;
	int dp[220][220];
	int dp2[220][220];
	int s[220][220];
	int s2[220][220];
	memset(dp, 0, sizeof(dp));
	memset(s, 0, sizeof(s));
	memset(dp2, 0, sizeof(dp2));
	memset(s2, 0, sizeof(s2));
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> p[i];
		p[i + n] = p[i];
	}
	for (int i = 1; i <= 2*n; i++)
	{
		for (int j = 1; j <= 2*n; j++)
		{
			dp[i][j] = INF;
		//	dp2[i][j] = 0;
		}
		s[i][i] = i;
		dp[i][i] = 0;
		s2[i][i] = i;
		//dp2[i][i] = 0;
	}
	for (int l = 2; l <= n; l++)
	{
		for (int i = 1; i <= 2 * n - l + 1; i++)
		{
			int j = i + l - 1;
			for (int k = s[i][j - 1]; k <= s[i + 1][j]; k++)
			{
				int t;
				t = dp[i][k] + dp[k + 1][j] + cost(i, j);
				//问题是这个bug一直没人提？
				if (i <= k && (k + 1) <= j && dp[i][j] > t)
				{
					dp[i][j] = t;
					s[i][j] = k;
				}
			}
			for (int k = i; k <= j - 1; k++)
			{
				int t2;
				t2 = dp2[i][k] + dp2[k + 1][j] + cost(i, j);
				if (i <= k && (k + 1) <= j && dp2[i][j] < t2)
				{
					dp2[i][j] = t2;
					s2[i][j] = k;
				}
			}
		}
	}
	int minn = INF;
	int maxx = 0;
	for (int i = 1; i <= n; i++)
	{
		minn = min(dp[i][i + n - 1], minn);
		maxx = max(dp2[i][i + n - 1], maxx);
	}
	cout << minn<<endl<<maxx;
	return 0;
}