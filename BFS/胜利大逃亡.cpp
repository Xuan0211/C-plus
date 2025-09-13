#include<bits/stdc++.h>
using namespace std;
#define INF 1000000000 
int visit[55][55][55];
int A,B,C,T;
int in[55][55][55];
int ans;
int d[6][3]={{-1,0,0},{1,0,0},{0,1,0},{0,-1,0},{0,0,-1},{0,0,1}};
struct node
{
	int x,y,z,step;
}; 
void bfs()
{
	queue<node> q;
	node now,next;
	now.x=0;
	now.y=0;
	now.z=0;
	now.step=0;
	visit[0][0][0]=1;
	q.push(now);
	while(!q.empty())
	{
		now=q.front();
		q.pop();
		if(now.x==A-1&&now.y==B-1&&now.z==C-1)
		{
			ans=now.step;
			return;
		}
		for(int i=0;i<6;i++)
		{
			int aa,bb,cc;
			aa=now.x+d[i][0];
			bb=now.y+d[i][1];
			cc=now.z+d[i][2];
			if(aa>=0&&aa<A&&cc>=0&&cc<C&&bb>=0&&bb<B&&!visit[aa][bb][cc]&&in[aa][bb][cc]==0)
			{
				next.x=aa;
				next.y=bb;
				next.z=cc;
				next.step=now.step+1;
				visit[aa][bb][cc]=1;
				q.push(next);
			}
		}
	}
	
}
int main()
{
	int K;
	scanf("%d",&K);
	while(K--)
	{
		ans=-1;
		scanf("%d%d%d%d",&A,&B,&C,&T);
		for(int i=0;i<A;i++)
		{
			for(int j=0;j<B;j++)
			{
				for(int k=0;k<C;k++)
				{
					scanf("%d",&in[i][j][k]);
				}
			}
		}
		if(in[0][0][0]==1||in[A-1][B-1][C-1]==1)
		{
			printf("-1\n");
			continue;
		}
		for(int i=0;i<A;i++)
		{
			for(int j=0;j<B;j++)
			{
				for(int k=0;k<C;k++)
				{
					visit[i][j][k]=0;
				}
			}
		}
		bfs();
		printf("%d\n",ans);
	}
	return 0;	
}
