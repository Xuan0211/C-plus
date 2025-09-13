#include<bits/stdc++.h>
using namespace std;
#define INF 1000000
int dist[210];
int N,M;
int q[210][210],visit[210];

int main()
{
	
	while(cin>>N>>M)
	{
		memset(visit,1,sizeof(visit));
		for(int i=0;i<N;i++)
		{
			for(int j=0;j<N;j++)
			{
				if(i==j)
				{
					q[i][j]=0;
					continue;
				}
				q[i][j]=INF;
			}
		}
		for(int i=0;i<N;i++)
		{
			dist[i]=INF;
		}
		for(int i=0;i<N;i++)
		{
			visit[i]=1;
		}
		for(int i=1;i<=M;i++)
		{
			int a,b;
			cin>>a>>b;
			int t;
			cin>>t;
			q[a][b]=min(q[a][b],t);
			q[b][a]=q[a][b];
		}
		int S,T;
		cin>>S>>T;
		for(int i=0;i<N;i++)
		{
			dist[i]=q[S][i];
		}
	//	for(int i=0;i<N;i++)
	//	{
	//		cout<<dist[i]<<"  ";
	//	}
	//	cout<<endl;		
		dist[S]=0;
		//³õÊ¼»¯½áÊø
		int start;
		int end;
		end=T;
		start=S;
		visit[start]=0;
		int next;
		while(start!=end)
		{
			int minn=INF;
			for(int i=0;i<N;i++)
			{
			//	cout<<1;
		//		cout<<dist[start]+q[start][i]<<endl;
				if(visit[i]==1&&dist[i]>dist[start]+q[start][i])
				{
					
			//		cout<<dist[i];
					dist[i]=dist[start]+q[start][i];
				}
			//	cout<<visit[i]<<"vvvv"<<endl;
				if(visit[i]==1&&minn>dist[i])
				{
				//	cout<<next<<"nnnn"<<endl;
					next=i;
					minn=dist[i];
				}
			}
			if(minn==INF)
				break;
			start=next;
			visit[next]=0;
		}
		if(dist[T]!=INF)
			cout<<dist[T]<<endl;	
		else 
		cout<<-1<<endl;	 
	}
	
}
