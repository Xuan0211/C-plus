#include <bits/stdc++.h>
using namespace std;
int A,B,C,T;
int K;
int d[6][3]={{1,0,0},{0,1,0},{0,0,1},{-1,0,0},{0,-1,0},{0,0,-1}};
struct node
{
	int x,y,z,step;
	friend bool operator < (const node &t1,const node &t2)
	{
		return t1.step>t2.step;
	}
};
int mapp[60][60][60];
int visit[60][60][60];
void bfs()
{
	priority_queue <node> q;
	node now,next;
	now.x=1;
	now.y=1;
	now.z=1;
	now.step=0;
	visit[1][1][1]=1;
	q.push(now);
	while(!q.empty())
	{
		now=q.top();
		if(now.x==A&&now.y==B&&now.z==C)
		{
			if(now.step<=T)
				cout<<now.step<<endl;
			else
				cout<<-1<<endl;
			return;
		}
		for(int i=0;i<6;i++)
		{
			next.x=now.x+d[i][0];
			next.y=now.y+d[i][1];
			next.z=now.z+d[i][2];
			next.step=now.step+1;
			if(!mapp[next.x][next.y][next.z]&&!visit[next.x][next.y][next.z])
			{
				q.push(next);
				visit[next.x][next.y][next.z]=1;
				mapp[next.x][next.y][next.z]=1;
			}
		}
		q.pop();
	}
	cout<<-1<<endl;
	return ;
}
int main()
{
	scanf("%d",&K);
	while(K--)
	{
		scanf("%d%d%d%d",&A,&B,&C,&T);
		memset(visit,0,sizeof(visit));
		for(int i=0;i<=A+2;i++)
		{
			for(int j=0;j<=B+2;j++)
			{
				for(int t=0;t<=C+2;t++)
				{
					mapp[i][j][t]=1;
				}
			}
		}
		for(int i=1;i<=A;i++)
		{
			for(int j=1;j<=B;j++)
			{
				for(int t=1;t<=C;t++)
				{
					scanf("%d",&mapp[i][j][t]);
				}
			}
		}
		bfs();
	}
	return 0;
}
