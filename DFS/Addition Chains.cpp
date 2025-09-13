#include<bits/stdc++.h>
using namespace std;
int n,minn;
int a[2100],ans[2100];
void dfs(int x)
{
	if(x-1>minn)
		return;	
	if(a[x-1]>n)
		return;
	if(a[x-1]==n)
	{
		if((x-1)>=minn)return;
		minn=x-1;
		for(int i=1;i<x;i++)
			ans[i]=a[i];
	}
	else
	{
		for(int j=x-1;j>=1;j--) 
		{
			if(a[x-1]+a[j]<=n)
			{
				a[x]=a[j]+a[x-1]; 
				dfs(x+1);
				a[x]=0;
			}
		}
	}
}
int main()
{
	cin>>n;
	while(n!=0)
	{
		a[1]=1;
		minn=1e9; 
		dfs(2);
		for(int i=1;i<=minn;i++)
			cout<<ans[i]<<" ";
		cout<<endl;
		cin>>n;
	}
	return 0;
}

