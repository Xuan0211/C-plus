#include<bits/stdc++.h>
using namespace std;
int n;
int ans[110][110];
int m;
int in[110][110];
int dfs(int x,int y)
{
	if(ans[x][y])	return ans[x][y];
	int t=0;
	int xx,yy;
	for(int i=0;i<=in[x][y];i++)
	{
		for(int j=0;j<=in[x][y];j++)
		{
			if(i+j>in[x][y])
			{
				break;
			}
			if(i==0&&j==0)
			{
				continue;
			}
			xx=i+x;
			yy=j+y;
		//	cout<<xx<<" "<<yy<<endl;
			if(xx>0&&yy>0&&xx<=n&&yy<=m)
			{
				t+=(dfs(xx,yy))%10000;
				t%=10000;
			}
		}
	}
	ans[x][y]=t%10000;
	return t%10000;//从该点出发的路径 
}
int main()
{
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m; 
		memset(ans,0,sizeof(ans));
		memset(in,0,sizeof(in));
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				scanf("%d",&in[i][j]);
			}
		}
		ans[n][m]=1;
		cout<<dfs(1,1)%10000<<endl;
	}
	return 0;
}
