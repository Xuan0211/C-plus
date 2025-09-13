#include<bits/stdc++.h>
using namespace std;
int n;
int num[12];
int visit[12]; 
void dfs(int step)
{
	if(n+1==step)
	{
		for(int i=1;i<step;i++)
		{
			printf("%d ",num[i]);
		}
		printf("\n");
	//	cout<<endl;
	}
	for(int i=1;i<=n;i++)
	{
		if(!visit[i])
		{
			num[step]=i;
			visit[i]=1;
			dfs(step+1);
			visit[i]=0;
		}
	}
	return;
}
int main()
{
	while(scanf("%d",&n)!=EOF)
	{
		dfs(1);	
	}
	return 0;
}
