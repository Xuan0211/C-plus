#include<bits/stdc++.h>
using namespace std;
#define INF 1e9
int mapp[5500][5500];
int visit[5500];
int d[5500];
int N,M;
int main()
{
	cin>>N>>M;
	memset(visit,0,sizeof(visit));
	int ans=0;
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=N;j++)
		{
			if(i==j)
			{
				mapp[i][j]=0;
				continue;
			}
			mapp[i][j]=INF;
		}
	}
	for(int i=1;i<=M;i++)
	{
		int x,y,w;
		cin>>x>>y>>w;
		if(mapp[x][y]>w)
		{	
			mapp[x][y]=w;
			mapp[y][x]=w;
		}
	}
	int k;
	k=1;
	visit[1]=1;
	for(int i=1;i<=N;i++)
	{
		d[i]=mapp[1][i];
	}
	for(int i=2;i<=N;i++)
	{
		int minn=INF;
		for(int j=1;j<=N;j++)
		{
			if(d[j]<minn&&!visit[j])
			{
				minn=d[j];
				k=j;
			}
		}
		visit[k]=1;
		ans+=d[k];
		for(int j=1;j<=N;j++)
		{
			if(!visit[j]&&mapp[k][j]<d[j])
			{
				d[j]=mapp[k][j];
			}
		}
	}
	cout<<ans;
	return 0;
}
