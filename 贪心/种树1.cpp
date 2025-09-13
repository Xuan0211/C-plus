#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int n,m;
int ans=0;
struct node
	{
		int x;
		int y;	
		int need;
	};
node a[30010];
int use[30010]={0};
bool cmp(node a,node b)
{
	return a.y<b.y;
}
int main()
{   
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>a[i].x>>a[i].y>>a[i].need;
	}
	sort(a+1,a+m+1,cmp); 	
	for(int i=1;i<=m;i++)
	{
		int qaq=0;
		for(int j=a[i].x;j<=a[i].y;j++)
			if(use[j]==1)
				qaq++;
		if(qaq>=a[i].need)
			continue; 
		for(int j=a[i].y;j>=a[i].x;j--)
		{
			if(use[j]==0)
			{
				use[j]=1;
				qaq++;
				ans++;
				if(qaq==a[i].need)
					break;		 
			} 
		}
	}
	cout<<ans;
	return 0;
}
