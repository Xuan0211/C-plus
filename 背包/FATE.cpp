#include<bits/stdc++.h>
using namespace std;
int dp[110][110];
int w[110];
int v[110];
int n,m,k,s;
int main()
{
	cin>>n>>m>>k>>s;//n经验 m忍耐度 k种类 s最多杀怪数 
	for(int i=1;i<=k;i++)
	{
		cin>>v[i];
		cin>>w[i];	
	}
	for(int i=1;i<=k;i++)
	{
		for(int j=0;j<=m;j++)
		{			
			for(int k=0;k<=s;k++)
			{
				if(j-w[i]>0||k-1>0)
					dp[j][k]=max(dp[j][k],dp[j-w[i]][k-1]+v[i]);
				else 
					dp[j][k]=dp[j][k];
			}
		}
	}
	cout<<dp[m][s];
	return 0;
}

