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
struct nodee
{
	int w,num;
	friend bool operator < (const nodee &t1,const nodee &t2)
	{
		return t1.w>t2.w;
	}
};
priority_queue <nodee> q;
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
	qaq=0;
	memset(visit,0,sizeof(visit));
	for(int i=1;i<=n;i++)
	{
		d[i]=INF;
	}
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
	nodee tt;
	tt.num=s;
	tt.w=d[s];
	q.push(tt);
	while(!q.empty())
	{
		tt=q.top();
		q.pop();
		if(visit[tt.num])	continue;
		visit[tt.num]=1;
		for(int i=head[tt.num];i!=-1;i=e[i].next)
		{
			if(d[e[i].to]>d[tt.num]+e[i].w&&!visit[e[i].to])
			{
				d[e[i].to]=d[tt.num]+e[i].w;
				nodee tam;
				tam.num=e[i].to;
				tam.w=d[e[i].to];
				q.push(tam);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		cout<<d[i]<<" ";
	}
	return 0;
}
