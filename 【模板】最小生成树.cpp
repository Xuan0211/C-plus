#include<bits/stdc++.h>
using namespace std;
int N,M;
int sett[5500];
int find(int x)
{
	if(sett[x]==x)	return x;
	return sett[x]=find(sett[x]);
}
void merge(int a,int b)
{
	int xx,yy;
	xx=find(a);
	yy=find(b);
	if(xx!=yy)
	{
		sett[xx]=yy;
	}	
	return;
}
struct node
{
	int x,y,w;	
}a[200020];
bool cmp(node a,node b)
{
	return a.w<b.w;
}
int main()
{
	cin>>N>>M;
	int ans=0;
	for(int i=0;i<M;i++)
	{
		cin>>a[i].x>>a[i].y>>a[i].w;
	}
	for(int i=1;i<=N;i++)
	{
		sett[i]=i;
	}
	sort(a,a+M,cmp);
	merge(a[0].x,a[0].y);
	ans+=a[0].w;
	for(int i=1;i<M;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		{
			ans+=a[i].w;
			merge(a[i].x,a[i].y);
		}
	}
	cout<<ans;
	return 0;
}
