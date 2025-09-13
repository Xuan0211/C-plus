#include<bits/stdc++.h>
struct node
{
	int a;
	int b;
	int sum;
	int v;
	int x;
	int y;
}in[510][510];
long int ans=0;
int N,M;
node now,next;
int visit[310][310]={0};
int flag;
deque <node> q; 
//----------------------------------------------------//
void enm()
	{					
		while(!q.empty())
		{
			
			now.a=q.front().a;
			now.b=q.front().b;
			now.x=q.front().x;
			now.y=q.front().y;
			now.v=q.front().v;
			now.sum=q.front().sum;			
			for(int t=0;t<8;t++)
			{
				if(now.x+dir[t][0]<L&&now.y+dir[t][1]<L&&now.x+dir[t][0]>=0&&now.y+dir[t][1]>=0&&!visit[now.x+dir[t][0]][next.y=now.y+dir[t][1]])
				{		
					next.x=now.x+dir[t][0];
					next.y=now.y+dir[t][1];
					next.step=now.step+1;
					visit[next.x][next.y]=1;
					if(next.x==I2&&next.y==J2)
					{
						ans=min(ans,next.step);
						flag=1;		
					}
					q.push(next);					
				}
			}
			q.pop();
		}
		return;
	}
int main()
{ 
	cin>>N>>M;
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=M;j++)
		{
			char t;
			cin>>t;
			if(t=='\\')
			{
				in[i][j].a=1;
				in[i][j].b=3;
			}
			else
			{
				in[i][j].a=2;
				in[i][j].b=4;
			}				
		}
	}
	now.a=1;
	now.x=1;
	now.y=1;
	now.sum=0;	
	q.push_front(now);
	enm();	
	return 0;
}
