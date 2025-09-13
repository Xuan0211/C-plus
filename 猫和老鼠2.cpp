#include <bits/stdc++.h>
using namespace std;
int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}}; 
int N,k;
int mapp[110][110];
int a[110][110];
int ans=0;
struct node
{
	int x,y;
	friend bool operator < (const node &t1,const node &t2)
	{
		return mapp[t1.x][t1.y]>mapp[t2.x][t2.y];
	}
};
void bfs()
{
	priority_queue <node> q;
	node now,next;
	now.x=1;
	now.y=1;
	q.push(now);
	//now.step=mapp[1][1];
	while(!q.empty())
	{
		int x,y;
		now=q.top();
		x=now.x;
		y=now.y;
		//cout<<x<<y<<endl;
		for(int i=0;i<4;i++)
		{
			for(int j=1;j<=k;j++)
			{	
				int xx,yy;			
				xx=now.x+d[i][0]*j;
				yy=now.y+d[i][1]*j;
				next.x=now.x+d[i][0]*j;
				next.y=now.y+d[i][1]*j;
				if(xx>=1&&yy<=N&&yy>=1&&xx<=N&&mapp[xx][yy]>mapp[x][y]&&a[next.x][next.y]<a[now.x][now.y]+mapp[next.x][next.y])
				{	
					q.push(next);
					a[next.x][next.y]=a[now.x][now.y]+mapp[next.x][next.y];
				}
			}
		}
		q.pop();
	}
	return;	
}
int main()
{
	cin>>N>>k;
	while(N!=-1&&k!=-1)
	{
		ans=0;
		memset(a,0,sizeof(a));
		for(int i=0;i<=N+2;i++)
		{
			for(int j=0;j<=N+2;j++)
			{
				mapp[i][j]=-1;	
			}
		}
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=N;j++)
			{
				cin>>mapp[i][j];
			}
		}
		a[1][1]=mapp[1][1];
		bfs();
		ans=0;
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=N;j++)
			{
				ans=max(ans,a[i][j]);
			}
		}
		cout<<ans<<endl;
		cin>>N>>k;
	}
	return 0;
}
