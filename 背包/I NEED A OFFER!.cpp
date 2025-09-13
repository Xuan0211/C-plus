#include<bits/stdc++.h>
using namespace std;
double dp[10010];
int w[10010];
double v[10010];
int main()
{
	int n,m;
	scanf("%d%d",&n,&m);
//	cin>>n>>m;
	
	while(!(n==0&&m==0))
	{
		for(int t=1;t<=n;t++)
			dp[t]=1;
		for(int i=1;i<=m;i++)
		{
			scanf("%d%f",&w[i],&v[i]);	
		}
		int flag=1; 
		for(int i=1;i<=n;i++)
		{
			if(i>=w[i])
			{
				dp[i]=v[i];
			}
		}
		for(int i=2;i<=m;i++)
		{
			for(int j=n;j>=0;j--)
			{
				//if(j==w[i]&&flag)
			//	{
			//		dp[j]=v[i];
			//		flag=0;
			//		cout<<v[i];
			//		break;
			//	}				
				if(j>=w[i])
				{
					dp[j]=min(dp[j],(1-v[i])*(1-dp[j-w[i]]));
					cout<<"\\"<<dp[j-w[i]]<<"||";
					for(int t=1;t<=n;t++)
						cout<<dp[t]<<"  ";
					cout<<endl;
				//	cout<<1-dp[j-w[i]]<<endl;
				//	cout<<dp[j-w[i]]<<endl; 
				}		
			}
		}
		printf("%.1f%%\n",dp[n]*100);
		scanf("%d%d",&n,&m);
		
	}
	return 0;
}
