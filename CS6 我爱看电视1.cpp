#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int C;
int ans=1;
struct node
	{
		int x;
		int y;	
	};
node a[101000];
bool cmp(node a,node b)
{
	if(a.y!=b.y)
	{
		return a.y<b.y;
	}
	else 
		return a.x<b.x;
	
}
int main()
{   
	cin>>C;
	for(int i=0;i<C;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a,a+C,cmp);//…˝–Ú≈≈¡– 
	int xx=a[0].x,yy=a[0].y;
	for(int i=1;i<C;i++)
	{
//		cout<<1;
		if(yy<=a[i].x)
		{
			yy=a[i].y;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
