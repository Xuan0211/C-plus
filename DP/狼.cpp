#include<bits/stdc++.h>
using namespace std;
#define INF 1e9
int dp[250][250];
int a[250];
int b[250];
int main()
{
	int T;
	int N;
	cin>>T;
	int qaq=0;
	while(T--)
	{
		cin>>N;
		for(int i=1;i<=N;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=N;i++)
		{
			cin>>b[i];
		}
		for(int t=1;t<=N;t++)
		{
			for(int i=1;i<=N-t+1;i++)
			{
				int j;
				j=i+t-1;
				dp[i][j]=INF;
				for(int k=i;k<=j;k++)
				{
					dp[i][j]=min(dp[i][j],dp[i][k-1]+dp[k+1][j]+a[k]+b[i-1]+b[j+1]);
				}
			}
		}
		qaq++;
		cout<<"Case #"<<qaq<<": "<<dp[1][N]<<endl;
	}
	return 0;
}
