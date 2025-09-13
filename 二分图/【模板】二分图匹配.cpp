#include <bits/stdc++.h>
using namespace std;
int mapp[1100][1100];
int visit[1100],qaq[1100];
int n,m,e;
int ans;
bool dfs(int u)
{
	for(int i=1;i<=m;i++)
	{
		if(mapp[u][i]&&!visit[i])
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
	for(int i=1;i<=n;i++)
	{
		memset(visit,0,sizeof(visit));
		if(dfs(i))
		{
			ans++;
		}
	}
	return;
}
int main()
{
	cin>>n>>m>>e;
	ans=0;
	memset(mapp,0,sizeof(0));
	for(int i=1;i<=e;i++)
	{
		int x,y;
		cin>>x>>y;
		mapp[x][y]=1;
	}
	hungary();
	cout<<ans<<endl;
	return 0;
}

