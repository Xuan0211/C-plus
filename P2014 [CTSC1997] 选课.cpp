#include <bits/stdc++.h>
#define maxn 310
using namespace std;
vector <int> G[maxn];
int dp[maxn][maxn];
int n,m;
//因为要把根节点也选上，
void dfs(int now)
{
	for(vector<int>::iterator it=G[now].begin();it!=G[now].end();it++)
	{
		int son=*it;
		dfs(son);
		for(int i=m+1;i>=1;i--)//滚动数组优化
		{//最多可以选择m+1门课
			for(int k=0;k<i;k++)//在子树中可以选择k门课，其中k<=i-1，因为如果要选择子树，一定要选择本身。
			{
				dp[now][i]=max(dp[now][i],dp[now][i-k]+dp[son][k]);
			}
		}
	}
	return;
}
int main()
{
	cin>>n>>m;
	//输入树
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		G[i].clear();//奇怪的清空方式
	}
	for(int i=1;i<=n;i++)
	{
		int k,s;
		cin>>k>>s;
		dp[i][1]=s;//边界条件：当不选择子树只选择自己的时候，默认直接自身的学分
		G[k].push_back(i);
	}
	dfs(0);
	cout<<dp[0][m+1]<<endl;
	return 0;
}