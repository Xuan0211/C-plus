#include<bits/stdc++.h>
using namespace std;
int N,M;
int dp[110][110];
int v[110][110];
int ans[110][110];
void out(int i,int j)
{
	if(i==N)
	{
		cout<<i<<" "<<ans[i][j]<<endl;
		return;
	}	
	cout<<i<<" "<<ans[i][j]<<endl;
	out(i+1,j-ans[i][j]);

}
//ÓÐ±Ê¼Ç
int main()
{
	
	while(cin>>N>>M)
	{
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=M;j++)
			cin>>v[i][j];
	}
	dp[0][0]=0;
//	cout<<v[1][1]
	for(int i=N;i>0;--i)
	{
		for(int j=M;j>=0;--j)
		{
			for(int k=0;k<=j;k++)
			{
				//cout<<k<<"\\"<<v[i][k]<<"  ";
				if(dp[i][j]<dp[i+1][j-k]+v[i][k])
				{
					dp[i][j]=dp[i+1][j-k]+v[i][k];
				//	for(int I=0;I<=N;I++)
				//	{
				//		for(int J=0;J<=M;J++)
				//		cout<<dp[I][J]<<"  ";
				//		cout<<endl;
				//	}
					ans[i][j]=k;					
				}
								
			}
			//cout<<11111111<<endl;
		}
	//	cout<<222222<<endl;
	}
//	for(int i=1;i<=N;i++)
//	{
//		for(int j=0;j<=M;j++)
//			cout<<ans[i][j]<<"  ";
//		cout<<endl;
//	}
	cout<<dp[1][M]<<endl;
//	out(1,M);
	}
	
	
	
	return 0;
} 
