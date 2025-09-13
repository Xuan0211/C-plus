#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
using namespace std;
struct node
{
	int x;
	int y;
	long int step;
};
long int ans=0;
int dir[8][2]={{2,1},{1,2},{-1,2},{-2,1},{2,-1},{1,-2},{-1,-2},{-2,-1}};//¿ØÖÆ·½Ïò£»
int n;
int L,I1,J1,I2,J2;
node now,next;
int visit[310][310]={0};
int flag;
queue <node> q; 
//----------------------------------------------------//
void enm()
	{					
		while(!q.empty())
		{
		//	cout<<1;
			now.x=q.front().x;
			now.y=q.front().y;
			now.step=q.front().step;	
			if(now.step>ans)
			{
				q.pop();
			//	cout<<2;
				continue;				
			}			
			for(int t=0;t<8;t++)
			{
				//cout<<1;
				if(now.x+dir[t][0]<L&&now.y+dir[t][1]<L&&now.x+dir[t][0]>=0&&now.y+dir[t][1]>=0&&!visit[now.x+dir[t][0]][next.y=now.y+dir[t][1]])
				{		
				//	cout<<1;			
					next.x=now.x+dir[t][0];
					next.y=now.y+dir[t][1];
					next.step=now.step+1;
					visit[next.x][next.y]=1;
					if(next.x==I2&&next.y==J2)
					{
					//	cout<<1;
						ans=min(ans,next.step);
						flag=1;
					//	return;			
					}
					q.push(next);					
				}
			}
			q.pop();
		}
	//	cout<<-1;
		return;
	}
int main()
{ 
	cin>>n;
	for(int i=0;i<n;i++)
	{ 
		memset(visit,0,sizeof(visit));
		ans=1e12;
		while (!q.empty()) 
			q.pop();
		cin>>L>>I1>>J1>>I2>>J2;
		now.x=I1;
		now.y=J1;
		now.step=0;
		visit[now.x][now.y]=1;
		q.push(now);
		flag=0;
		enm();
		if(flag==0)
		{
			cout<<0<<endl;
			continue;
		}
		cout<<ans<<endl;	
	}
	return 0;
}
