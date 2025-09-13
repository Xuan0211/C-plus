#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
int main()
{
		freopen("water.in","r",stdin);
	freopen("water.out","w",stdout);
	int a[10010];
	int c[10010]={0};
	int in;
	int m;
	cin>>in>>m;

	for(int i=0;i<in;i++)
	{
		cin>>a[i];
	}
//	if(in<m)
//		{
//			sort(a,a+in+1);
//			cout<<a[in];
//			return 0; 
//		}
	for(int j=0;j<in;j++)
	{ 
		sort(c,c+m);
		c[0]+=a[j];		
		sort(c,c+m);
	}
	sort(c,c+m);
	cout<<c[m-1]<<endl;
	return 0;
}
