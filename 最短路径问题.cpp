#include<bits/stdc++.h>
using namespace std;
double INF=0x7fffffff;
struct node
{
	double x;
	double y;
}in[110];
int main()
{
	int m,n;
	double g[110][110];
	double dis[110][110];
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			g[i][j]=0x7fffffff;
			dis[i][j]=0x7fffffff;
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>in[i].x>>in[i].y;
	}
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		int xx,yy;
		cin>>xx>>yy;
		g[xx][yy]=sqrt((in[yy].x-in[xx].x)*(in[yy].x-in[xx].x)+(in[xx].y-in[yy].y)*(in[xx].y-in[yy].y));
		//if(in[yy].x-in[xx].x==0||in[xx].y-in[yy].y==0)
		//	cout<<"qaq";
		g[yy][xx]=sqrt((in[yy].x-in[xx].x)*(in[yy].x-in[xx].x)+(in[xx].y-in[yy].y)*(in[xx].y-in[yy].y));
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(i==j)
			{
				g[i][j]=0;
			}
			if(g[i][j]!=INF)
				dis[i][j]=g[i][j];
		}
	}
/*	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(dis[i][j]!=INF)
				cout<<dis[i][j]<<"  ";
			else 
				cout<<"||";
		}
	}*/
	
	for(int k=1;k<=n;k++)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(dis[i][k]!=INF&&dis[k][j]!=INF&&dis[i][j]>dis[i][k]+dis[k][j])
					dis[i][j]=dis[i][k]+dis[k][j];
			}
		}
	}
	int s,t;
	cin>>s>>t;
	printf("%.2f",dis[s][t]);
	return 0;
}
