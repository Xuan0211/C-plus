#include<bits/stdc++.h>
using namespace std;
int dp[110][110];
int w[110];
int v[110];
int n,m,k,s;
int main()
{
	while(cin>>n>>m>>k>>s)
	{
	//n经验 m忍耐度 k种类 s最多杀怪数 
	for(int i=1;i<=k;i++)
	{
		cin>>v[i];
		cin>>w[i];	
	}
	int flag=0;
	for(int i=1;i<=k;i++)
	{
		for(int j=w[i];j<=m;j++)
		{			
			for(int k=1;k<=s;k++)
			{
				dp[j][k]=max(dp[j][k],dp[j-w[i]][k-1]+v[i]);
				if(k==s&&dp[j][k]>=n)
				{
					cout<<m-j<<endl;
					flag=1;
				//	cout<<11111;
					break;
				}
			}
			if(flag)
			{
				break;
			}
		}
		if(flag)
		{
			break;
		}
	}
	if(!flag)
	{
		cout<<-1<<endl;
	}	
	}
	
	return 0;
}

