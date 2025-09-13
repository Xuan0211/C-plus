#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
struct node
{
	double x;
	double y;	
};
bool cmp(node a,node b)
{
	if(a.x!=b.x)
		return a.x<b.x;
	else
		return a.y>b.y; 
}
int main()
{   
	int T;
	cin>>T;
	int ans1[15010];
	for(int t=0;t<T;t++)
	{
		int ans=0;
		double L,w;
		int n;
		cin>>n>>L>>w;
		node a[15010];
		for(int i=0;i<n;i++)
		{
			double r,q;
			cin>>q>>r;
			a[i].x=q-(sqrt(r*r-w*w/4));
			a[i].y=q+(sqrt(r*r-w*w/4));
		}
	sort(a,a+n,cmp);
	double yy=0;		
	for(int i=0;i<n;i++)
	{
		double MAX=0.0;
		if(a[i].x<=yy)
		{
			MAX=a[i].y;
			while(a[i].x<=yy)
			{
				if(MAX<a[i].y)
					MAX=a[i].y;
				i++;
				if(i==n+1)
				{
					break;
				}
			}
			yy=MAX;
			//cout<<MAX;
			i--;
			ans++;
		}
		if(yy>=L)
			break;
	}	
	//	cout<<yy;
		if(yy>=L)
		{
			ans1[t]=ans;
		}
		else
		{
			ans1[t]=-1;
		}		
	}
	for(int i=0;i<T;i++)
	{
		cout<<ans1[i]<<endl;
	}
	return 0;
}
