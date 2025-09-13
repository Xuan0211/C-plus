#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int N,C;
int x[100010];
int check(int d)
{
	int j=1;
	int next=x[1]+d;
	for(int i=2;i<=N;i++)
	{
		if(x[i]<next)
			continue;
		++j;
		next=x[i]+d;
	}
	return j>=C;
}
int main()
{
	cin>>N>>C;
	int ans=0;
	for(int i=1;i<=N;i++)
	{
		cin>>x[i];
	}
	sort(x+1,x+N+1);
	int l=1,r=x[N];
	while(l<=r)
	{
		int mid=(r+l)>>1;
	//	cout<<1;
		if(check(mid))
		{
			ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	cout<<ans;
}
