#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
struct node
{
	int t;
	int start;
	int end;	
}a[1000100];
struct nnoode
{
	int num;
	int x;
}day[1000100];
int n,m;
bool cmp(nnoode a,nnoode b)
{
	return a.x<b.x;
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>day[i].x;
		day[i].num=i;
	}
	for(int i=1;i<=m;i++)
	{
		cin>>a[i].t>>a[i].start>>a[i].end;
	}
	for(int i=1;i<=m;i++)
	{
		sort(day+1,day+n+1,cmp);
	/*	int mid,l=1,r=n,ans;
		while(l<=r)
		{
			mid=(r+l)/2;
			if(a[i].start>day[mid].num)
			{
				ans
			}
		}*/
		for(int j=1;j<=n;j++)
		{
			if(a[i].start<=day[j].num&&a[i].end>=day[j].num)
			{
				day[j].x-=a[i].t;				
			}
			if(day[j].x<0)
			{
				cout<<-1<<endl;
				cout<<i;
				return 0;
			}
		}
/*		for(int j=a[i].start;j<=a[i].end;j++)
		{
			day[j].x-=a[i].t;
			if(day[j].x<0)
			{
				cout<<-1<<endl;
				cout<<i;
				return 0;
			}
		}*/
	}
	cout<<0;
	return 0;
}
