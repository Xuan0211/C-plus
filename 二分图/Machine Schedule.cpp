#include <bits/stdc++.h>
using namespace std;
int n,m,k;
int mapp[110][110];//一张神奇的图 
int visit[110];//再次分配的时候不要重复连啦 
int qwq[110];//有对象了吗？？ 
int qvq[110];//对象 
int ans=0;
bool dfs(int u)
{
	for(int i=0;i<m;i++)
	{
		if(mapp[u][i]&&!visit[i])
		{
			visit[i]=1;
			if(!qwq[i]||dfs(qvq[i]))
			{
				qwq[i]=1;
				qvq[i]=u;
				return 1;
			}
		}
	}
	return 0;
}
void hungary()
{
	for(int i=0;i<n;i++)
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
	cin>>n;
	while(n!=0)
	{
		cin>>m>>k;
		ans=0;
		memset(qwq,0,sizeof(qwq));
		memset(qvq,0,sizeof(qvq));
		memset(mapp,0,sizeof(mapp));
		for(int i=1;i<=k;i++)
		{
			int t;
			cin>>t;
			int x,y;
			cin>>x>>y;
			if(x!=0&&y!=0)
			{	
				mapp[x][y]=1;
			//	mapp[y][x]=1;
			}
		}
		hungary();
		cout<<ans<<endl;
		cin>>n;
	}
}
