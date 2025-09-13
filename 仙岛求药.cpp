#include<iostream>
#include<queue>
#include<cstdio>
#include<cstring>
using namespace std;
void bfs();
char in[10000][10000];
int R,C;
struct node
{
	int x;
	int y;
	int step;
};
node now,next;
queue <node> q;
int dir[4][2]={{1,0},{0,1},{-1,0},{0,-1}};
void bfs()
{	
	while(!q.empty())
	{
		now=q.front();
		if(in[now.x][now.y]=='*')
		{
			cout<<now.step<<endl;
			return;
		}					
		q.pop();
		for(int t=0;t<=3;t++)
		{
			int xx,yy;
			xx=now.x+dir[t][0];
			yy=now.y+dir[t][1];
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&in[xx][yy]!='#')
			{
				in[xx][yy]='#';
				next.x=xx;
				next.y=yy;
				next.step=(now.step)+1;
				q.push(next);														
			}	
		}		
	}
	cout<<-1;
	return ;	
}
int main()
{
	cin>>R>>C;
	for(int i=0;i<=R+2;i++)
		for(int j=0;j<=C+2;j++)
		{
			in[i][j]='#';
		}
	for(int i=1;i<=R;i++)
		for(int j=1;j<=C;j++)
		{
			cin>>in[i][j];
		}
	for(int i=1;i<=R;i++)
		for(int j=1;j<=C;j++)
		{
			if(in[i][j]=='@')
			{ 	
				now.x=i;
				now.y=j;
				now.step=1;
				q.push(now);
				in[i][j]='#';			
				bfs();
			}
		}
		return 0;
	
}
