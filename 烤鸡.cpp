#include<iostream>
#include<queue>
#include<cstdio>
#include<cstring>
using namespace std;
void dfs(int sum,int step);
int m;
int ans=0;
int c[10000][11];
int s[11]={1};
void dfs(int sum,int step)
{
	if(sum==m)
		{
			for(int i=1;i<11;i++)
				c[ans][i]=s[i];
			ans++;
			return;
		}
	for(int i=s[step-1];i<4;i++)
	{
	//	cout<<1;
		if(sum+i<=m)
		{
			//cout<<1;
			s[step]=i;
			dfs(sum+i,step+1);
		}
		if(sum>m) return;
		if(step>10)  return;
	}
}
int main()
{
	cin>>m;	
	dfs(0,1);
	cout<<ans<<endl;
	for(int i=1;i<=ans-1;i++)
	{
		for(int j=1;j<=10;j++)
		{
			cout<<c[i][j];
		}
		cout<<endl;
	}
		
		return 0;	
}
