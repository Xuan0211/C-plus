#include<bits/stdc++.h>
using namespace std;
char in[9][9];
int N,M,T;
int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}}; 
int flag;
int a1,b1,a2,b2;
void dfs(int xx,int yy,int cnt)
{
	if(flag)
	{
		return;
	}
	if(xx<1||yy<1||xx>N||yy>M)
	{
		return;
	}
	if(xx==a2&&yy==b2&&cnt==T)
	{
		flag=1;
		return;
	}
	int tmp=T-cnt-abs(xx-a2)-abs(yy-b2);
	if(tmp<0||tmp%2==1)
	{
		return;
	}
	int tt;
	tt=cnt+1;
	for(int i=0;i<4;i++)
	{
		int xxx,yyy;
		xxx=xx+d[i][0];
		yyy=yy+d[i][1];
		if(in[xxx][yyy]!='X')
		{
			in[xxx][yyy]='X';
			dfs(xxx,yyy,tt);
			in[xxx][yyy]='.';
		}		
	}
	return;
}
int main()
{
//	scanf("%d%d%d",&N,&M,&T);
	cin>>N>>M>>T;
	while(!(N==0&&M==0&&T==0))
	{
		flag=0;	
		int wall=0;
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{
				cin>>in[i][j];
			//	scanf("%c",&in[i][j]);			
				if(in[i][j]=='S')
				{
					a1=i;
					b1=j;
				}
				if(in[i][j]=='D')
				{
					a2=i;
					b2=j;
				}
				if(in[i][j]=='X')
				{
					wall++;
				}				
			}
		}
		if(N*M-wall<=T)
		{
			printf("NO\n");
			cin>>N>>M>>T;
			continue;
		}
		if((T-abs(a1-a2)-abs(b1-b2))%2==1||(T-abs(a1-a2)-abs(b1-b2))<0)
		{
			printf("NO\n");
			cin>>N>>M>>T;
			continue;
		}
		in[a1][b1]='X';
		dfs(a1,b1,0);
		if(flag)
		{
			printf("YES\n");
		}
		else
			printf("NO\n");
		cin>>N>>M>>T;
	}	
	return 0;	
}
