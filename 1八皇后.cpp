#include <bits/stdc++.h>
using namespace std;
int N;
int visit[15][15];
int in[15][15];
int ans=0;
int num[15];
void pp()
{
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=N;j++)
		{
			cout<<visit[i][j];
		}
		cout<<endl;
	}
	return;
}
void b(int x,int y)
{
	visit[x][y]++;
	for(int i=1;i<=N;i++)
	{
		visit[x][i]++;
		visit[i][y]++;
	}
	int i=x;
	int j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i++][j++]++;
	}
	i=x;
	j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i--][j--]++;
	}
	i=x;
	j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i++][j--]++;
	}
	i=x;
	j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i--][j++]++;
	}
	visit[x][y]-=6;
    return;
}
void f(int x,int y)
{
	visit[x][y]--;
	for(int i=1;i<=N;i++)
	{
		visit[x][i]--;
		visit[i][y]--;
	}
	int i=x;
	int j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i++][j++]--;
	}
	i=x;
	j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i--][j--]--;
	}
	i=x;
	j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i++][j--]--;
	}
	i=x;
	j=y;
	while(i>=1&&i<=N&&j>=1&&j<=N)
	{
		visit[i--][j++]--;
	}
	visit[x][y]+=6;
    return;
};
void dfs(int step)
{
	if(step==N+1)
	{
		ans++;
		if(ans>3)
		{
			return;
		}
		for(int i=1;i<=N;i++)
			cout<<num[i]<<" ";
		cout<<endl;
		
		return;
	}
	for(int i=1;i<=N;i++)
	{
		if(visit[step][i]==0)
		{
			b(step,i);
	//		cout<<step<<"  "<<i<<endl;
	//		pp();
			num[step]=i;
			dfs(step+1);
			f(step,i);
		}		
	}
	return;
}

int main()
{
	memset(visit,0,sizeof(visit));
	cin>>N;
//	b(3,6);
//	pp();
	dfs(1);
	cout<<ans<<endl;
	return 0;
	
}
