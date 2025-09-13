#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
using namespace std;
// 2无色 1黄色 0红色  -1边界 
int in[110][110]={2},ans[110][110]={1000000000};
int dir[4][2]={{1,0},{-1,0},{0,1},{0,-1}};//控制方向；
int n,m;
void enm(int i,int j)
	{	
		while(!q.empty())
		{
			int xx,yy;	
			for(int t=0;t<=3;t++)
			{
				if(1)
				{
					xx=i+dir[t][0];
					yy=j+dir[t][1];
					if(in[xx][yy]!='*'&&in[xx][yy]!=32)
						q.push(next);
					in[next.x][next.y]='*';
					
				}
			}
			q.pop();
		}
		return;
	}
void enm()
{	
	while(!q.empty())
	{
		now.x=q.front().x;
		now.y=q.front().y;	
		for(int t=0;t<=3;t++)
			{
				if(1)
				{
					next.x=now.x+dir[t][0];
					next.y=now.y+dir[t][1];
					if(in[next.x][next.y]!='*'&&in[next.x][next.y]!=32)
						q.push(next);
					in[next.x][next.y]='*';
					
				}
			}
			q.pop();
	}
	return;
}
int main()
{
	cin>>m>>n;
	for(int i=0;i<in;i++)
	{
		int x,y,z;
		cin>>x>>y>>z;
		in[x][y]=z;
	}//输入 
	for(int i=1;i<=m;i++)
	{
		in[1][m]=-1;
		in[m][m]=-1;
	}//设置边界
	for(int i=1;i<=m;i++)
		for(int j=1;j<=m;j++)
		{
			if(in[i][j]!='*'&&in[i][j]!=32)
			{				
				now.x=i;
				now.y=j;
				q.push(now);
				enm();
				ans++;
			}			
		}
	return 0; 
}
