#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
int in,a[66],next[66];
int N=0;
int sum=0,MAX=0;
int visit[65]={0};
int len;
int m;
int flag;
bool cmp(int a,int b)
{
	return b<a;
}
int dfs(int step,int last,int rest)
{
	
	if(rest<0)
	{
		return 0;
	}
	if(rest==0)
	{
		if(step==m)
		{
			flag=1;
			return 1;
		}
		int i;
		for(i=1;i<=N;i++)
		{
			if(!visit[i])
			{
				visit[i]=1;
				break;
			}
		}
		dfs(step+1,i,len-a[i]);
		visit[i]=0;
		if(flag) 
			return 0;
		if(rest==a[i] || rest==len) 
			return 0; 
		return 0;
	}
	int l=last+1, r=N, mid;
	while(l<r) 
	{
		mid=(l+r)>>1;
		if(a[mid]<=rest) 
			r=mid;
		else 
			l=mid+1;
	}
	for(int j=l;j<=N;j++)
	{
		if(!visit[j])
		{
			visit[j]=1;
			dfs(step,j,rest-a[j]);
			visit[j]=0;
			if(flag) 
				return 0;
			if(rest==a[j] || rest==len) 
				return 0; 
			j=next[j]; 
			if(j==N) 
				return 0;
		}
	}
	return 0;
}
int main()
{
	cin>>in;	
	for(int i=1;i<=in;i++)
	{
		int t;
		cin>>t;
		if(t<=50)
		{
			N++;
			a[N]=t;
			sum+=t;
		}
	}
	sort(a+1,a+N+1,cmp);
	next[N]=N;
	for(int i=N-1; i>0; i--) 
	{
		if(a[i]==a[i+1]) 
			next[i]=next[i+1];
		else 
			next[i]=i;
	}
	MAX=a[1];
    for(int i=MAX;i<=sum;i++)
	{
		if(sum%i==0)
		{
			memset(visit,0,sizeof(visit));
			m=sum/i;
			len=i;	
			visit[1]=1;	
			flag=0;
			dfs(1,1,len-a[1]);
			if(flag)
			{
				cout<<i;
				return 0;
			}			
		}		
	}
	return 0;
}
