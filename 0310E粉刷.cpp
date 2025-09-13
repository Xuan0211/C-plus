#include <bits/stdc++.h>
using namespace std;
#define X 1000000007
int main()
{
	int n, m;
	long long int dp[5010];
	long long int a[5010];
	cin >> n >> m;
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	dp[0] = 1;					 // 初始化第0行，0种花放0盆，什么都不放也是一种方案
	for (int i = 1; i <= n; i++) // 考虑前i件物品
	{
		long long int sum=0;
		for(int j=1;j<=a[i];j++)
		{
			if(m-j>=i-1)
				sum+=dp[m-j]%X;
			sum%=X;
		}
		dp[m]=sum%X;
		for (int j = m-1; j >= i; j--) // 从高到低考虑物品容量 降低维数的同时保证数据的正常
		{
			
			if(j-a[i]<i-1)
			{
				dp[j]=(dp[j+1]%X-dp[j]%X+X)%X;
			}
			else
			{
				dp[j]=((dp[j+1]%X-dp[j]%X+X)%X+dp[j-a[i]]%X)%X;
			}
		/*	dp[j] = 0;
			for (int k = 1; k <= a[i]; k++) // 考虑第i种花放多少盆
			{
				if (j - k >= i - 1)
					dp[j] = (dp[j] % X + dp[j - k] % X) % X; // 在选取第n种中的k盆花，累加方案数
			}*/
			// cout<<dp[j]<<" ";
		}
	/*	for(int j=1;j<=m;j++)
		{
			cout<<dp[j]<<" ";
		}
		cout<<endl;*/
	}
	for (long long int i = 2; i <= n; i++)
	{
		dp[m] = dp[m] * i % X;
	}
	cout << dp[m];
	return 0;
}
