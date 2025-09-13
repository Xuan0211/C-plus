#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
using namespace std;
char in[201][201];
int n,m;
int ans=0;
int dir[4][2]={{1,0},{-1,0},{0,1},{0,-1}};//¿ØÖÆ·½Ïò£»
struct node
	{
		int x;
		int y;	
	};
node now,next;
queue <node> q; 
int mx=0;
//----------------------------------------------------//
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
	freopen("family.in","r",stdin);
	freopen("family.out","w",stdout);
	char t;
	cin>>n;
	for(int i=0;i<=n+2;i++)
		for(int j=0;j<=200;j++)
		{
			in[i][j]='*';
		}
	for(int i=1;i<=n+1;i++)
		{
			
			string s;
			getline(cin,s);
			if(mx<=s.size())
				mx=s.size();
			for(int j=1;j<=s.size();j++)
			{
				in[i][j]=s[j-1];
			}
			s.clear();
		}
	for(int i=1;i<=n+1;i++)
		for(int j=1;j<=mx;j++)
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
	cout<<ans;
	
	
	return 0;
}
