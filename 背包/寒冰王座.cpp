#include<bits/stdc++.h>
using namespace std;
#define INF 1000000
//int J[10100];
int F[4]={0,150,200,350};
int dp[4][1100];
int main()
{
	int M,N;
	scanf("%d",&M);
	while(M--)
	{
		cin>>N;
		//cout<<1<<endl;
		for(int i=0;i<=3;i++)
		{
			for(int j=0;j<=N;j++)
			{
				dp[i][j]=0;			
			}
		}
		for(int i=1;i<=3;i++)
		{
			for(int j=0;j<=N;j++)
			{
			//	cout<<F[i]<<endl;
				if(j-F[i]>=0)
					dp[i][j]=max(dp[i-1][j],max(dp[i-1][j-F[i]]+F[i],dp[i][j-F[i]]+F[i]));	
				else
					dp[i][j]=dp[i-1][j];
				cout<<dp[i][j]<<"  ";		
			}
			cout<<endl;
		}
		printf("%d\n",N-dp[3][N]);
	}
	return 0;
}
