#include<bits/stdc++.h>
using namespace std;

int dp[1005][2005];
int a[2005];
int main()
{
	int n,k,i,j;
	while(cin>>n>>k)
	{
		for(j=0;j<2005;j++)
			dp[0][j]=0;
		for(i=1;i<1005;i++)
			for(j=0;j<2005;j++)
				dp[i][j]=0x3fffffff;
	        for(i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		for(i=1;i<=k;i++)
			for(j=2;j<=n;j++)
				dp[i][j]=min(dp[i-1][j-2]+(a[j]-a[j-1])*(a[j]-a[j-1]),dp[i][j-1]);
		cout<<dp[k][n]<<endl;
	}
}
