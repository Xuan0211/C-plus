#include<bits/stdc++.h>
using namespace std;
int A,B,C;
int T;
int in[52][52][52];
int visit[52][52][52];
int flag;
int ans;
int d[6][3]={{-1,0,0},{1,0,0},{0,1,0},{0,-1,0},{0,0,-1},{0,0,1}};
void dfs(int a,int b,int c,int t)
{
	if(flag)
	{
		return;
	}
	if(a<0||b<0||c<0||a>=A||b>=B||c>=C||t>T)
	{
		return;
	}
	if(a==A-1&&b==B-1&&c==C-1)
	{
		flag=1;
		ans=t;
		return;
	}
	for(int i=0;i<6;i++)
	{
		int aa,bb,cc;
		aa=a+d[i][0];
		bb=b+d[i][1];
		cc=c+d[i][2];
		if(aa>=0&&aa<A&&cc>=0&&cc<C&&bb>=0&&bb<B&&!visit[aa][bb][cc]&&in[aa][bb][cc]==0)
		{
			visit[aa][bb][cc]=1;
			dfs(aa,bb,cc,t+1);
			visit[aa][bb][cc]=0;
		}
	}
}
int main()
{
	int K;
	scanf("%d",&K);
	while(K--)
	{
		memset(visit,0,sizeof(visit));
		flag=0;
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
		if(in[0][0][0]==1||in[A-1][B-1][C-1]==1||A+B+C-3>T)
		{
			printf("-1\n");
			continue;
		}
		dfs(0,0,0,0);
		
		printf("%d\n",ans);
	}
	return 0;
}
