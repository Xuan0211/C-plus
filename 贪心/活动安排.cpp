#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int n;
int ans=1;
struct node
	{
		int x;
		int y;	
	};
node a[1010];
bool cmp(node a,node b)
{
	return a.y<b.y;
}
int main()
{   
	cin>>n;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a,a+n,cmp);//…˙–Ú≈≈¡– 
	int xx=a[0].x,yy=a[0].y;
	for(int i=1;i<n;i++)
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
