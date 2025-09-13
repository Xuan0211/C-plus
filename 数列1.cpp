#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[1050];
	long long int b[1050];
	int k,N;
	cin>>k>>N;
	int i;	
	for(i=0;N>0;i++)
	{
	//	cout<<1;
		a[i]=N%2;
		N/=2;
	}
/*	for(int t=0;t<=i;t++)
	{
		cout<<a[t];
	}*/
	long long int ans=0;
	int q=1;
	b[0]=1;
	for(int t=1;t<=i;t++)
	{
		q=q*k;
		b[t]=q;
	}	
	for(int j=0;j<=i;j++)
	{
		ans+=a[j]*b[j];
	}
	cout<<ans;
	return 0; 
}
