#include<bits/stdc++.h>
using namespace std;
#define INF 1e9
int dp[150][150];
int a[150];
int b[150];
int main()
{
	int T;
	int N;
	int qaq=0;
	cin>>T;
	while(T--)
	{
		cin>>N;
		for(int i=1;i<=N;i++)
		{
			cin>>a[i];
			b[i]=b[i-1]+a[i];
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
					dp[i][j]=min(dp[i][j],dp[i+1][k]+a[i]*(k-i)+(k-i+1)*(b[j]-b[k])+dp[k+1][j]);
					
				}
			}
		}
		qaq++;
		cout<<"Case #"<<qaq<<": "<<dp[1][N]<<endl;
	}
	
	return 0;
}
