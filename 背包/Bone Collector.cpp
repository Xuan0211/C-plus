#include<bits/stdc++.h>
using namespace std;
int T;
int c[1010],w[1010];
int main()
{
	cout<<1;
	cin>>T;
	while(T!=0)
	{
		int N,V;
		cin>>N>>V;
		
		
		for(int i=1;i<=N;i++)
		{
			cin>>w[i];
		}
		for(int i=1;i<=N;i++)
		{
			cin>>c[i];
		}
		int dp[1010][1010];
		dp[0][0]=0;
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=V;j++)
			{
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-c[i]]+w[i]);
			}
		}
		cout<<dp[N][V]<<endl;
		T--;
		
	}
	return 0;
}
