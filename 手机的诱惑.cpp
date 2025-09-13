#include <bits/stdc++.h>
using namespace std;
int N,M,T;
int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}}; 
char mapp[15][15];
int visit[15][15];
int X,Y;
int xxx,yyy;
int flag=1;
void dfs(int xx,int yy,int step)
{
//	cout<<xx<<" "<<yy<<endl; 
	int t1,t2;
	if(!flag)
	{
		return;
	}
	if(xx==xxx&&yy==yyy&&step==T)
	{
		cout<<"YES"<<endl; 
		flag=0;
		return;
	}
	for(int i=0;i<4;i++)
	{
		t1=xx+d[i][0];
		t2=yy+d[i][1];
		if(mapp[t1][t2]!='X'&&!visit[t1][t2])
		{
			visit[t1][t2]=1;
			dfs(t1,t2,step+1);
			visit[t1][t2]=0;
		}
	}
	return;
}
int main()
{
	cin>>N>>M>>T;
	while(N!=0&&M!=0&&T!=0)
	{
		flag=1;
		memset(visit,0,sizeof(visit));
		for(int i=0;i<=N+2;i++)
		{
			for(int j=0;j<=M+2;j++)
			{
				mapp[i][j]='X'; 
			}
		}
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{
				cin>>mapp[i][j];
				if(mapp[i][j]=='S')
				{
					X=i;
					Y=j;
				}
				if(mapp[i][j]=='D')
				{
					xxx=i;
					yyy=j;
				}
			}
		}
		visit[X][Y]=1;
		dfs(X,Y,0);
		if(flag)
		{
			cout<<"NO"<<endl; 
		}
		cin>>N>>M>>T;
	}
	return 0;
}
