#include<bits/stdc++.h>
using namespace std;
#define INF 1000000
int J[1100];
int F[1100];
int dp[1100][1100];
int main()
{
	int M,N;
	scanf("%d%d",&M,&N);
	while(!(M==-1&&N==-1))
	{
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{
				dp[i][j]=0;			
			}
		}
		for(int i=1;i<=N;i++)
		{
			J[i]=0;
			F[i]=INF;
		}
		for(int i=1;i<=N;i++)
		{
			int t1,t2;
			scanf("%d%d",&t1,&t2);
			if(t1>J[i]&&t2<F[i])
			{
				J[i]=t1;
				F[i]=t2;
			}			
		}
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{
				if(j-F[i]>0)
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-F[i]]+J[i]);	
				else
					dp[i][j]=dp[i-1][j];
			//	cout<<dp[i][j]<<"  ";		
			}
			//cout<<endl;
		}
		printf("%d\n",dp[N][M]);
		scanf("%d%d",&M,&N);
	}
	
}
