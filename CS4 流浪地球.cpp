#include<bits/stdc++.h>
using namespace std;
struct node 
{
	int f;
	int w;
};
bool cmp(node a,node b)
{
	return a.w<b.w;
}
int main()
{
	node a[10010],b[10010];
	int n,m;
	cin>>n>>m;	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].w;
		a[i].f=0;
	}
	for(int i=1;i<=m;i++)
	{
		cin>>b[i].w;
		b[i].f=0;
	}
	if(m<n)
	{
		cout<<"Danger";
		return 0; 
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+m,cmp);
	int ans=0;
	for(int i=1;i<=n;i++)//i控制陨石 
	{
		for(int j=1;j<=m;j++)//j控制导弹 
		{
			if(b[j].w>=a[i].w&&b[j].f==0)
			{
				ans+=b[j].w;
				b[j].f=1;
				a[i].f=1;
				break;
			}
		}		
	}
	int flag=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].f==0)
		{
			flag=0;
		}
	}
	if(flag)
	{
		cout<<ans;
	}
	else 
		cout<<"no";
	return 0; 
	 
}
