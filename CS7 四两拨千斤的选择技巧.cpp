#include<bits/stdc++.h>
using namespace std;
int a[25][15];
int n,m;
int minn;
int dfs(int step,int ans,int q)
{
	if(step>n)
	{
		if(ans<minn)
		{
		//	cout<<ans<<"  ";
			minn=ans;
		}
		return 0;
	}
	if(ans>minn)
		return 0;
	for(int i=1;i<=m;i++)
	{
	//	cout<<abs(q-a[step][i])<<" ||  ";
		dfs(step+1,ans+abs(q-a[step][i]),a[step][i]);
	}
	return 0;
}
int main()
{
	int T;
	cin>>T;		
	for(int t=1;t<=T;t++)
	{
		cin>>n>>m;
		minn=0x7fffffff;		
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				scanf("%d",&a[i][j]);
			}		
		}
		for(int i=1;i<=m;i++)
		{
			dfs(2,0,a[1][i]);
		}
		cout<<minn<<endl;				
	}
	return 0;
}
