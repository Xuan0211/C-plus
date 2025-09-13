#include<bits/stdc++.h>
using namespace std;
void bfs();
char in[210][210];
int w[210][210];
int R,C;
int ii,jj;
int minn=100000;
struct node
{
	int x;
	int y;
	int step;
	friend bool operator < (const node &t1,const node &t2)
	{
		return t1.step>t2.step;
	}
};
int dir[4][2]={{1,0},{0,1},{-1,0},{0,-1}};
void bfs()
{
	priority_queue<node> q;
	node now,next;
	now.x=ii;
	now.y=jj;
	now.step=0;
	q.push(now);
	in[ii][jj]='#';//第一个 
	while(!q.empty())
	{
		now=q.top();
		if(in[now.x][now.y]=='r')
		{			
			minn=min(minn,now.step);
			return;
		}					
		q.pop();
		for(int t=0;t<=3;t++)
		{
			int xx,yy;
			xx=now.x+dir[t][0];
			yy=now.y+dir[t][1];
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&(in[xx][yy]=='.'||in[xx][yy]=='r'))
			{
				if(in[xx][yy]=='r')
				{			
					minn=min(minn,(now.step)+1);
					return;
				}
				in[xx][yy]='#';
				next.x=xx;
				next.y=yy;
				next.step=(now.step)+1;
				q.push(next);														
			}
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&in[xx][yy]=='x')
			{
				if(in[xx][yy]=='r')
				{			
					minn=min(minn,(now.step)+2);
					return;
				}
				in[xx][yy]='#';
				next.x=xx;
				next.y=yy;
				next.step=(now.step)+2;
				q.push(next);														
			}

		}
	}
		
}
int main()
{
	while(cin>>R>>C)
	{
		for(int i=0;i<210;i++)
		{
			for(int j=0;j<210;j++)
			{
				w[i][j]=1000000;
			}			
		}
		for(int i=0;i<=R+2;i++)
			for(int j=0;j<=C+2;j++)
			{
				in[i][j]='#';
			}//初始化 全是栅栏 
		minn=1000000;
		for(int i=1;i<=R;i++)
			for(int j=1;j<=C;j++)
			{
				cin>>in[i][j];
				if(in[i][j]=='a')
				{
					ii=i;
					jj=j;//找到起点； 
				}
			}
			bfs();
			if(minn==1000000)
			{
				cout<<"Poor Dingba has to stay in the prison all his life."<<endl; 
			}
			else 
				cout<<minn<<endl;
	}
	return 0;
}
