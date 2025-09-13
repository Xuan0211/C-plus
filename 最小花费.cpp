#include<bits/stdc++.h>
using namespace std;
struct node
 {
 	int x;
 	int y;
 	double w;
 }qaq[100100];
 int main()
 {
 	int n,m;
 	cin>>n>>m;
 	for(int i=1;i<=m;i++)
 	{
 		cin>>qaq[i].x>>qaq[i].y>>qaq[i].w;
		qaq[i].w=100-qaq[i].w;	
 		qaq[i].w/=100; 		
 	//	cout<<qaq[i].w;
	}
	int s,t;
	cin>>s>>t;
	double dis[2020];
	for(int i=1;i<=n;i++)
	{
		dis[i]=1000000;		
	}
	dis[s]=100;
	for(int i=1;i<=n-1;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(dis[qaq[j].x]/qaq[j].w<dis[qaq[j].y])
				dis[qaq[j].y]=dis[qaq[j].x]/qaq[j].w;
		}
	}
	double ans;
	for(int i=1;i<=n;i++)
	{
		cout<<dis[i]<<"  ";
	}
//	cout<<dis[t];
	ans=(dis[t]);
	printf("%.8f",ans);
	return 0;
 }
 
