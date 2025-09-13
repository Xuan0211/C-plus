#include<cstdio>
#include<iostream>
#include<string.h>
using namespace std;
int ans=0;
int change(int in)
{
	if(in==0)
	return 0;
	change(in-1);
	ans+=2;
	change(in-1);	
}
int main()
{
	int n;
	cin>>n;
	change(n);
	cout<<ans;
	return 0;	
}
