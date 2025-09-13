#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	int a[31][31];
	memset(a,0,sizeof(a));
	a[1][0]=1;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		a[1][i]=a[2][i-1]+a[n][i-1];
		for(int j=2;j<n;j++)
		{
			a[j][i]=a[j-1][i-1]+a[j+1][i-1];
		}
		a[n][i]=a[n-1][i-1]+a[1][i-1];
	}
	cout<<a[1][m];
	return 0;
	
}
