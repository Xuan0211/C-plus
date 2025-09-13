#include <bits/stdc++.h>
using namespace std;
#define INF 1e9
int n,m;
int s;
int qaq;
int head[100010];
int visit[100010];
int d[100010];
struct node
{
	int w,next,to;	
}e[200020];
void add(int x,int y,int w)
{
	e[qaq].next=head[x];
	head[x]=qaq;
	e[qaq].w=w;
	e[qaq].to=y;
	qaq++;
	return;
}
int main()
{
	cin>>n>>m;
	cin>>s;
	memset(visit,0,sizeof(visit));
	for(int i=1;i<=n;i++)
	{
		d[i]=INF;
	}
	qaq=0;
	for(int i=1;i<=n;i++)
	{
		head[i]=-1;
	}
	for(int i=1;i<=m;i++)
	{
		int x,y,w;
		cin>>x>>y>>w;
		add(x,y,w);
	}
	d[s]=0;
	visit[s]=1;
	int k;
	k=s;
	for(int i=1;i<n;i++)
	{
		for(int j=head[k];j!=-1;j=e[j].next)
		{
			if(d[e[j].to]>e[j].w+d[k]&&!visit[e[j].to])
			{
				d[e[j].to]=e[j].w+d[k];
			}
		}
		int minn=INF;
		for(int j=1;j<=n;j++)
		{
			if(minn>d[j]&&!visit[j])
			{
				minn=d[j];
				k=j;
			}
		}
		visit[k]=1;
	}
	for(int i=1;i<=n;i++)
	{
		cout<<d[i]<<" ";
	}
	return 0;
}
