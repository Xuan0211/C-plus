#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
int main()
{
	int qwq=0;
	int i=-1;
	int j=-2;
	int k,N;
	cin>>k>>N;	
	while(qwq<N)
	{
		qwq++;
		if(j==i-1)
		{
			i++;
			j=-1;
		}
		else
		{
			j++;
		}
	}
	cout<<i<<endl<<j<<endl;
	long long int ans=0;
	if(j>=0)
	{
		ans=1;
	}
//	cout<<ans;
	int q=1;
	for(int t=1;t<=j;t++)
	{
		q=q*k;
		ans+=q;
	}
	if(j<0)
	{
		j=0;
	}
	for(int t=j;t<i;t++)
	{
		q=q*k;
	}
	ans+=q;
	cout<<ans;
	return 0; 
}
