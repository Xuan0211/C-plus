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
int I1,J1,I2,J2;
node now,NEXT;
int visit[10][10]={0};
int flag;
int L=9;
char a1,a2;
int b1,b2;
	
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
				if(now.x+dir[t][0]<L&&now.y+dir[t][1]<L&&now.x+dir[t][0]>0&&now.y+dir[t][1]>0&&!visit[now.x+dir[t][0]][now.y+dir[t][1]])
				{		
				//	cout<<1;			
					NEXT.x=now.x+dir[t][0];
					NEXT.y=now.y+dir[t][1];
					NEXT.step=now.step+1;
					visit[NEXT.x][NEXT.y]=1;
					if(NEXT.x==b2&&NEXT.y==a2-'a'+1)
					{
					//	cout<<1;
						ans=min(ans,NEXT.step);
						flag=1;
						return;			
					}
					q.push(NEXT);					
				}
			}
			q.pop();
		}
	//	cout<<-1;
		return;
	}
int main()
{ 

	while(cin>>a1>>b1>>a2>>b2)
	{ 
		memset(visit,0,sizeof(visit));
		ans=1e12;
		while (!q.empty()) 
			q.pop();
		now.x=b1;
		now.y=a1-'a'+1;
		now.step=0;
		visit[now.x][now.y]=1;
		q.push(now);
		flag=0;
		enm();
		if(flag==0)
		{
			cout<<"To get from "<<a1<<b1<<" to "<<a2<<b2<<" takes "<<0<<" knight moves."<<endl;
			continue;
		}
		cout<<"To get from "<<a1<<b1<<" to "<<a2<<b2<<" takes "<<ans<<" knight moves."<<endl;	
	}
	return 0;
}
