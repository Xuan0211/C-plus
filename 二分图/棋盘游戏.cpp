#include <bits/stdc++.h>
using namespace std;
int mapp[110][110];
int visit[110],qaq[110];
int a;
int N,M,K;
int ans;
int anss;
bool dfs(int u)
{
	for(int i=1;i<=M;i++)
	{
		if(mapp[u][i]==1&&!visit[i])
		{
			visit[i]=1;
			if(qaq[i]==-1||dfs(qaq[i]))
			{
				qaq[i]=u;
				return 1;
			}
		}
	}
	return 0;
}
void hungary()
{
	memset(qaq,-1,sizeof(qaq));
	for(int i=1;i<=N;i++)
	{
		memset(visit,0,sizeof(visit));
		if(dfs(i))
		{
			anss++;//zuida
		}
	}
	return;
}
void hungary1()
{
	a=0;
	memset(qaq,-1,sizeof(qaq));
	for(int i=1;i<=N;i++)
	{
		memset(visit,0,sizeof(visit));
		if(dfs(i))
		{
			a++;
		}
	}
	if(a<anss)
	{
		ans++;
	}
	return;
}
int main()
{
	int qvq;
	qvq=1;
	while(cin>>N>>M>>K)
	{
		memset(mapp,0,sizeof(mapp));
		ans=0;
		anss=0;
		for(int i=1;i<=K;i++)
		{
			int x,y;
			cin>>x>>y;
			mapp[x][y]=1;
			mapp[y][x]=1;
		}
		hungary();
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{
				if(mapp[i][j]==1&&mapp[j][i]==1)
				{
					mapp[i][j]=0;
					mapp[j][i]=0;
					hungary1();
					mapp[i][j]=1;
					mapp[j][i]=1;
				}
			}
		}
		cout<<"Board "<<qvq<<" have "<<ans<<" important blanks for "<<anss<<" chessmen."<<endl;
		qvq++;
	}
	return 0;
}
