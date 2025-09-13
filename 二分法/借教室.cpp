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
int day[1000100],sum[1000100];
int n,m;
bool check(int d)
{
	memset(sum,0,sizeof(sum));
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=d;j++)
		{
			if(a[j].start<=i&&a[j].end>=i)
			{
				sum[i]+=a[j].t;				
			}
			if(sum[i]>day[i])
				return 0;
		}
	}
	return 1;
}

int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>day[i];
	}
	for(int i=1;i<=m;i++)
	{
		cin>>a[i].t>>a[i].start>>a[i].end;
	}
	if(check(m))
	{
		cout<<0;
		return 0;
	}
	int mid,l=1,r=m,ans;
	while(l<=r)
	{
		mid=(r+l)/2;
		if(check(mid))
		{
			ans=mid;
			l=mid+1;
		}
		else
			r=mid-1;
	}	
	cout<<-1<<endl<<ans;
	return 0;
}
