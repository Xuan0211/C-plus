#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	int vis[2020];
	int dis[2020];
	int g[2020][2020];
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			g[i][j]=1e9;	
		}
	}
	for(int i=1;i<=n;i++)
	{
		dis[i]=1e9;
		vis[i]=0;
	}
	for(int i=1;i<=m;i++)
	{
		int xx,yy,w;		
		cin>>xx>>yy>>w;
		g[xx][yy]=w;
		g[yy][xx]=w;		
	}
	int k=1;
	dis[1]=0;
	vis[1]=1;
	for(int i=1;i<=n;i++)
	{
		int MIN=1e9;
		for(int j=1;j<=n;j++)
		{
			if(vis[j]==0&&dis[j]<MIN)
			{
				MIN=dis[j];
				k=j;
			}
		}
		vis[k]=1;
		for(int j=1;j<=n;j++)
		{
			if(vis[j]==0&&dis[j]>g[k][j]+dis[k])
			{
				dis[j]=g[k][j]+dis[k];
			}
		}
	}
	if(dis[n]>=1e9)
	{
		cout<<-1;
		return 0;
	}
	cout<<dis[n];		
	return 0;
}
