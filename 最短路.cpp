#include<bits/stdc++.h>
using namespace std;
int INF=10000000;
int N,M;
int main()
{	
	int g[110][110];	
	cin>>N>>M;
	queue <int> q;
	int dis[10010];
	int visit[10010]={0};
	int enm[10010]={0};
	for(int i=1;i<=N;i++)
	{
		dis[i]=INF;
	}
	dis[1]=0;
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=N;j++)
		{
			g[i][j]=INF; 
		}
	}
	for(int i=1;i<=M;i++)
	{
		int xx,yy,qwq;
		cin>>xx>>yy>>qwq;
		g[xx][yy]=qwq;
		g[yy][xx]=qwq;
	}
	q.push(1);
	visit[1]=1;
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		visit[u]=0;
		for(int v=1;v<=N;v++)
		{
			if(g[u][v]!=INF&&dis[u]+g[u][v]<dis[v])
			{
				dis[v]=dis[u]+g[u][v];
				if(!visit[v])
				{
					q.push(v);
					visit[v]=1;	
					enm[v]++;
					if(enm[v]>N)
						break;									
				}				
			}			
		}
	}
	cout<<dis[N];
	return 0;
	
}
