#include <bits/stdc++.h>
using namespace std;
int a[10];
int n;
int visit[10];
void dfs(int step)
{
	if(step==n+1)
	{
		for(int i=1;i<step;i++)
		{
			printf("%d ",a[i]);
		}
		printf("\n");
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(!visit[i])
		{
			a[step]=i;
			visit[i]=1;
			dfs(step+1);
			visit[i]=0;
		}
	}
	return;
}
int main()
{
	while(cin>>n)
	{
		memset(visit,0,sizeof(visit));
		//cout<<1;
		dfs(1);		
	}
	return 0;
}
