#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,e;
	int ans=0;
	cin>>n;
	int g[110][110]={1e9};
	int visit[110]={0};
	int dis[110]={1e9};
	for(int i=1;i<=n;i++)
	{
		dis[i]=1e9;
		visit[i]=0;
	}
	dis[1]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			int xx,yy,t;
			cin>>t;
			g[i][j]=t;			
		}			
	} 
	for(int i=1;i<=n;i++)
	{
		int MIN=1e9;
		int k;
		for(int j=1;j<=n;j++)
		{
			if(visit[j]==0&&dis[j]<MIN)
			{
				MIN=dis[j];
				k=j;
			}
		}
		ans+=MIN;
		visit[k]=1;
		for(int j=1;j<=n;j++)
		{
			if(visit[j]==0&&g[k][j]<dis[j])
			{
				dis[j]=g[k][j];
			}
		}
	}
	cout<<ans;
	return 0;
}
