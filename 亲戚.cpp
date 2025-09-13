#include <bits/stdc++.h>
using namespace std;
int pre[5050];
int Rank[5050];
void init(int n)
{
	for(int i=1;i<=n;i++)
	{
		pre[i]=i;
		Rank[i]=1;
	}
	return;
}
int find(int x)
{
	while(x!=pre[x])
	{
		x=pre[x];
	}
	return x;
}
void join(int x,int y)
{
	int fx,fy; 
	fx=find(x);
	fy=find(y);
	if(fx==fy)
	{
		return;
	}
	if(Rank[fx]<Rank[fy])
	{
		pre[fx]=fy;
	}
	else
	{
		pre[fy]=fx;
		if(Rank[fx]==Rank[fy])
		{
			Rank[fx]++; 
		}
	}
	return;
}
int main()
{
	int n,m,p;
	cin>>n>>m>>p;
	init(n);
	for(int i=1;i<=m;i++)
	{
		int xx,yy;
		cin>>xx>>yy;
		join(xx,yy);
	}
	for(int i=1;i<=p;i++)
	{
		int xx,yy;
		cin>>xx>>yy;
		if(find(xx)!=find(yy))
			cout<<"No"<<endl;
		else
			cout<<"Yes"<<endl;
	}
	return 0;
} 
