#include <bits/stdc++.h>
using namespace std;
#define INF 1e9
int mapp[300][300];
int N,M;
int S,T;
int dis[300];
bool visit[300];
int main()
{
	while(cin>>N>>M)
	{
		memset(visit,0,sizeof(visit));
		for(int i=0;i<250;i++)
		{
			for(int j=0;j<250;j++)
			{
				if(i==j)
				{
					mapp[i][j]=0;
					continue;
				}
				mapp[i][j]=INF;
			}
		}
		for(int i=0;i<N;i++)
		{
			dis[i]=INF;
		}
		for(int i=0;i<M;i++)
		{
			int t1,t2;
			cin>>t1>>t2;
			int w;
			cin>>w;
			mapp[t1][t2]=min(w,mapp[t1][t2]);
			mapp[t2][t1]=min(w,mapp[t2][t1]);
		}
		cin>>S>>T;
		dis[S]=0;
		visit[S]=1;
		for(int i=0;i<N;i++)
		{
			if(i!=S&&mapp[S][i]!=INF)
				dis[i]=mapp[S][i];
		}
		int k;
		k=S;
		int kk;
		for(int i=0;i<N-1;i++)
		{
			int minn=INF;
			for(int j=0;j<N;j++)
			{
				if(mapp[k][j]!=INF&&!visit[j]&&dis[j]>dis[k]+mapp[k][j])
				{
					dis[j]=dis[k]+mapp[k][j];
					
				}
				if(minn>dis[j]&&!visit[j])
				{						
					minn=min(minn,dis[j]);
					kk=j;
				}
			}
			if(minn==INF)
			{
				break;
			}	
			k=kk;
			visit[kk]=1;	
		}
		if(dis[T]<INF)
		{
			cout<<dis[T]<<endl;
		}
		else
		{
			cout<<-1<<endl;
		}
	}
	return 0;
}
