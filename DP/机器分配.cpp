#include<bits/stdc++.h>
using namespace std;
int M,N;
int m[110];
int ww[110][110];
int dp[110][110];
int main()
{
	while(cin>>N>>M)
	{
		memset(m,0,sizeof(m));
		for(int i=1;i<=N;i++)
		{
			ww[i][0]=0;
			for(int j=1;j<=M;j++)
			{
				cin>>ww[i][j];
			}
		}
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{
				for(int k=0;k<=j;k++)
				{
					dp[i][j]=max(dp[i][j],dp[i-1][j-k]+ww[i][k]);
				}
			}
		}
		cout<<dp[N][M]<<endl;
	}
	return 0;
}
