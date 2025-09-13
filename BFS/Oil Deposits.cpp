#include<bits/stdc++.h>
using namespace std;
char in[105][105];
int n,m;
int ans=0;
int dir[8][2]={{1,0},{-1,0},{0,1},{0,-1},{1,1},{1,-1},{-1,1},{-1,-1}};//¿ØÖÆ·½Ïò£»
struct node
	{
		int x;
		int y;	
	};
node now,NEXT;
queue <node> q; 
//----------------------------------------------------//
void enm()
	{	
		while(!q.empty())
		{
		now.x=q.front().x;
		now.y=q.front().y;	
		for(int t=0;t<8;t++)
			{
				if(1)
				{
					NEXT.x=now.x+dir[t][0];
					NEXT.y=now.y+dir[t][1];
					if(in[NEXT.x][NEXT.y]=='@')
						q.push(NEXT);
					in[NEXT.x][NEXT.y]='*';
					
				}
			}
			q.pop();
		}
		return;
	}

int main()
{   
	
	while(cin>>n>>m)
	{
		ans=0;
	 if(n==0&&m==0)
	 	break;
	for(int i=0;i<=n+1;i++)
		for(int j=0;j<=m+1;j++)
		{
			in[i][j]='*';
		}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
		{
			cin>>in[i][j];
		}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
		{
			if(in[i][j]=='@')
			{				
				now.x=i;
				now.y=j;
				q.push(now);
				enm();
				ans++;
			}
		}
	 
		cout<<ans<<endl;
	}
	
	return 0;
}
