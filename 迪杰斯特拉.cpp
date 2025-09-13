#include <bits/stdc++.h>
using namespace std;
#define INF 1e9
long long int in[2010][2010];
int n,m;
long long int d[2010];
int visit[2010];
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		d[i]=INF;
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)
			in[i][j]=INF;
	memset(visit,0,sizeof(visit));
	for(int i=1;i<=m;i++)
	{
		int x,y,w;
		cin>>x>>y>>w;
		in[x][y]=w;
		in[y][x]=w;
	}
	int now,next;
	d[1]=0;
	now=1;
	visit[1]=1;
	while(now!=n)
	{
		int minn=INF;
		for(int i=1;i<=n;i++)
		{
			if(!visit[i]&&in[now][i]!=INF)
			{
				d[i]=min(d[i],d[now]+in[now][i]);
			}
			if(d[i]<minn&&!visit[i])
			{
				minn=d[i];
				next=i;
			}
		}
		visit[next]=1;
		now=next;
	}
	if(d[n]==INF)
	{
		cout<<-1<<endl;
		return 0;
	}
	cout<<d[n]<<endl;
	return 0;
}
