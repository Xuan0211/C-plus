#include<bits/stdc++.h>
using namespace std;
int M;
int a[25];
int visit[25];
int ans;
int sum;
int flag;
bool cmp(int a,int b)
{
	return a>b;
}
void dfs(int step,int last,int rest)
{
	if(flag)
	{
		return;
	}
	if(rest<0||step>4)
	{
		return;
	}
	if(rest==0)
	{
		if(step==4)
		{
			flag=1;
			return;
		}	
		else
		{
			int I;
			for(int i=0;i<M;i++)
			{
				if(!visit[i])
				{
					I=i;
					break;
				}
			}
			visit[I]=1;
			dfs(step+1,I,sum/4-a[I]);
			visit[I]=0;
		}
	}
	if(rest>0)
	{ 
		int l=last+1, r=M-1,mid,ans;
		while(l<=r) 
		{
			mid=(l+r)>>1;
			if(a[mid]<=rest) 
			{
				r=mid-1;
				ans=mid;	
			}			
			else 
				l=mid+1;
		}
		for(int i=ans;i<M;i++)
		{
			if(!visit[i])
			{				
				visit[i]=1;
				dfs(step,i,rest-a[i]);
				visit[i]=0;
			}
		}
	}
	return;
}
int main()
{
	int T;
	cin>>T;
	while(T--)
	{
		memset(visit,0,sizeof(visit));
		cin>>M;
		sum=0;
		flag=0;
		for(int i=0;i<M;i++)
		{
			cin>>a[i];
			sum+=a[i];
		}
		sort(a,a+M,cmp);
		if(sum%4!=0||M<4||a[0]>sum/4)
		{
			cout<<"no"<<endl;
			continue;
		}
		visit[0]=1;
		dfs(1,0,sum/4-a[0]);	
		if(!flag)
		{
			cout<<"no"<<endl;
		}
		else
			cout<<"yes"<<endl;
	}
	return 0;	
} 
