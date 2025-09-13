#include <bits/stdc++.h>
using namespace std;
int n,m,k;
int T;
int mapp[550][550];//一张神奇的图 
int visit[550];//再次分配的时候不要重复连啦 
int qwq[550];//有对象了吗？？ 
int qvq[550];//对象 
int ans=0;
bool dfs(int u)
{
	for(int i=0;i<n;i++)
	{
		if(mapp[u][i]&&!visit[i])
		{
			visit[i]=1;
			if(qvq[i]==-1||dfs(qvq[i]))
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
	memset(qvq,-1,sizeof(qvq));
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
	while(cin>>n)
	{
		ans=0;
		memset(qwq,0,sizeof(qwq));
		memset(mapp,0,sizeof(mapp));
		for(int i=0;i<n;i++)
		{
			int c;
			cin>>c;
			getchar();
			getchar();
			getchar();
			int t;
			cin>>t;
			getchar();
			int tt;
			for(int j=1;j<=t;j++)
			{
				cin>>tt;
				mapp[i][tt]=1;
				mapp[tt][i]=1;
			}
		}
	//	for(int i=0;i<n;i++)
	//	{
	//		for(int j=0;j<n;j++)
	//		{
	//			cout<<mapp[i][j]<<" ";
	//		}
	//		cout<<endl;
	//	}
		hungary();
		cout<<n-ans/2<<endl;
	}
	return 0;
}
