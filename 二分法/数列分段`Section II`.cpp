#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
long int M,N;
int a[100100];
int check(int d)
{
	int qaq=0;
	int sum=0;
	for(int i=0;i<N;i++) 
	{
		if(a[i]+sum<=d)
		{
			sum+=a[i];
		}
		else
		{
			sum=a[i];
			qaq++;
		}
	}
//	cout<<qaq<<"  ";
	if(qaq>=M)
		return 1;
	else 
		return 0;
}
int main()
{
	cin>>N>>M;	
	int l=0,r=1e9;
	for(int i=0;i<N;++i)
	{
		cin>>a[i];
		l=max(a[i],l);
        r+=a[i];
	}

	int ans=0;
	while(l<=r)
	{
		int mid=(r+l)>>1; 
	//	cout<<mid<<endl;
		if(check(mid))
		{
			l=mid+1;
		}
		else
		{
			r=mid-1;
	
		}
	}
	cout<<l;
	return 0;
}
