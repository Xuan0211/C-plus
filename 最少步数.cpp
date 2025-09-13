#include<bits/stdc++.h>
using namespace std;
char in[101][101];
int n,m;
int ans=0;
int dir1[8][2]={{-2,-1},{-2,1},{-1,2},{1,2},{2,1},{2,-1},{1,-2},{-1,-2}};//¿ØÖÆ·½Ïò£»
int dir2[4][2]={{2,2},{-2,-2},{2,-2},{-2,2}};
struct node
	{
		int x;
		int y;	
	};
node now,next;
queue <node> q; 
//----------------------------------------------------//
void enm()
	{	
		while(!q.empty())
		{
		now.x=q.front().x;
		now.y=q.front().y;	
		for(int t=0;t<=7;t++)
			{
				if(1)
				{
					next.x=now.x+dir1[t][0];
					next.y=now.y+dir1[t][1];
					if(in[next.x][next.y]!='0')
						q.push(next);
					in[next.x][next.y]='0';
					
				}
			}
		for(int t=0;t<=3;t++)
			{
				if(1)
				{
					next.x=now.x+dir2[t][0];
					next.y=now.y+dir2[t][1];
					if(in[next.x][next.y]!='0')
						q.push(next);
					in[next.x][next.y]='0';
					
				}
			}
			q.pop(); 
		}
		return;
	}

int main()
{   
	cin>>n>>m;
	for(int i=0;i<=n+1;i++)
		for(int j=0;j<=m+1;j++)
		{
			in[i][j]='0';
		}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
		{
			cin>>in[i][j];
		}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
		{
			if(in[i][j]!='0')
			{				
				now.x=i;
				now.y=j;
				q.push(now);
				enm();
				ans++;
			}
		}
	cout<<ans;
	
	
	return 0;
}
