#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int L,N,M;
int x[100010];
int check(int d)
{
	int j=0;
	int next=d;
	for(int i=1;i<=N+1;i++)
	{
		if(x[i]>=next)
		{
			next=x[i]+d;
			continue;
		}
		j++;		
	}
//	cout<<j<<endl;
	return j>M;
}
int main()
{
	cin>>L>>N>>M;
	int ans=0;
	int l=0,r=L;
	for(int i=1;i<=N;i++)
	{
		cin>>x[i];
	}
	x[N+1]=L;
	while(l<=r)
	{
		int mid=(r+l)>>1;
	//	cout<<mid<<"  ";
		if(check(mid))
		{
			r=mid-1;
		}
		else
		{
			ans=mid;
			l=mid+1;
		}
	}
	cout<<ans;
	return 0;
}
