#include<iostream>
#include<queue>
#include<cstdio>
#include<cstring>
using namespace std;
void bfs(int n,int m);
int a[110][110];
struct node
{
	int x;
	int y;
	int step;
};
int dir[12][2]={{2,2},{2,-2},{-2,2},{-2,-2},{1,2},{1,-2},{-1,2},{-1,-2},{2,1},{2,-1},{-2,1},{-2,-1}};
int n1,m1,n2,m2;
void bfs(int n,int m)
{
	queue <node> q;
	node now,next;
	now.x=n;
	now.y=m;
	now.step=0;
	q.push(now);
	a[n][m]=1;
	while(!q.empty())
	{
		now=q.front();
		if(now.x==1&&now.y==1)
		{
			cout<<now.step<<endl;
			return;
		}					
		q.pop();
		for(int t=0;t<=11;t++)
		{
			int xx,yy;
			xx=now.x+dir[t][0];
			yy=now.y+dir[t][1];
			if(xx>=0&&yy>=0&&xx<100&&yy<100&&a[xx][yy]==0)
			{
				a[xx][yy]=1;
				next.x=xx;
				next.y=yy;
				next.step=(now.step)+1;
				q.push(next);														
			}	
		}
	}
		
}
int main()
{
	memset(a,0,sizeof(a));
	cin>>n1>>m1;
	cin>>n2>>m2;
	bfs(n1,m1);
	memset(a,0,sizeof(a));
	bfs(n2,m2);
	return 0;
}
