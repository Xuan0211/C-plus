#include<bits/stdc++.h>
using namespace std;
#define INF 0x7ffffffff
int dist[1100];
int start;
int T,S,D;
int q[11000][11000],visit[11000];
int ans[11000];
int lin[11000];
int END[11000];
int main()
{
	int N=1000;
	while(cin>>T>>S>>D)
	{
		
		memset(visit,1,sizeof(visit));
		for(int i=0;i<=1000;i++)
		{
			for(int j=0;j<=1000;j++)
			{
				if(i==j)
				{
					q[i][j]=0;
					continue;
				}
				q[i][j]=INF;
			}
		}
		for(int i=0;i<=N;i++)
		{
			dist[i]=INF;
		}
		for(int i=0;i<=N;i++)
		{
			visit[i]=1;
		}
		for(int i=1;i<=T;i++)
		{
			int a,b;
			cin>>a>>b;
			int t;
			cin>>t;
			q[a][b]=min(q[a][b],t);
			q[b][a]=q[a][b];
		}
		for(int i=1;i<=S;i++)
		{
			cin>>lin[i];
		}
		for(int i=1;i<=D;i++)
		{
			cin>>END[i];
		}
		for(int i=1;i<=S;i++)
		{
			dist[lin[i]]=0;
		}	
		dist[0]=0;
		start=0;
		visit[start]=0;
		int next;
		while(1)
		{
			int minn=INF;
			for(int i=0;i<=N;i++)
			{

				if(visit[i]==1&&dist[i]>dist[start]+q[start][i])
				{
					

					dist[i]=dist[start]+q[start][i];
				}

				if(visit[i]==1&&minn>dist[i])
				{

					next=i;
					minn=dist[i];
				}
			}
			if(minn==INF)
				break;
			start=next;
			visit[next]=0;
		}
		for(int i=1;i<=D;i++)
		{
			ans[i]=dist[END[i]];
		}
		sort(ans+1,ans+D+1);
		cout<<ans[1]<<endl;
	}
	return 0;
}
