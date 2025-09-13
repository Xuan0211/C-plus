#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int ans=0;
struct node
	{
		int x;
		int y;	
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
	for(int t=0;t<T;t++)
	{
		int L,w,n;
		cin>>n>>L>>w;
		//int b[15010][2];
		node a[15010];
		for(int i=0;i<n;i++)
		{
			int r,q;
			cin>>q>>r;
			a[i].x=q-(sqrt(r*r-w*w/4));
			if(a[i].x<0)
				a[i].x=0;
			a[i].y=q+(sqrt(r*r-w*w/4));
		}
		sort(a,a+n,cmp);
		int yy=0;
	//	int qaq;
		for(int i=0;i<n;i++)
		{			
			if(a[i].x<=yy)
			{	
							
				yy=a[i].y;
				ans++;
				for(int j=i;j<n;j++)
				{
					
					if(a[j].x<=yy)
					{
						a[j].x=yy;
						//cout<<1;
					}
				}
				sort(a+i,a+n,cmp);
			}
		}
	//	cout<<yy;
		if(yy>=L)
		{
			cout<<ans<<endl;
		}
		else
		{
			cout<<-1;
		}		
	}
	return 0;
}
