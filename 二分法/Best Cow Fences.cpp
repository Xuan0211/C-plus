#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int n,L;	
double a[100010]={0};
int check()
{
	double b[100001],sum[100001];
	double eps=1e-5;
double left=-1e6,right=1e6;
	while(right-left>eps)
	{
		double mid=(left+right)/2;
		for(int i=1;i<=n;i++) b[i]=a[i]-mid;
		for(int i=1;i<=n;i++)
		    sum[i]=sum[i-1]+b[i];
		double min_val=1e10,ans=-1e10;	
		for(int i=L;i<=n;i++)
		{
			min_val=min(min_val,sum[i-L]);
			ans=max(ans,sum[i]-min_val);
		}
		if(ans>=0)left=mid;
		else right=mid;	
	}
		cout<<int(right*1000)<<endl;
}
int main()
{
	cin>>n>>L;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	if(1)
	{	
		
			check();
					
	}

}
