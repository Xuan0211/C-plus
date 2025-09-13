#include<bits/stdc++.h>
using namespace std;
#define MAX  2000010
long long int a[MAX],c[MAX];
int n,q;
int lowbit(int i)
{
	return i&-i;
}
void add(int a,int b)
{
	while(a<=n)
	{
		c[a]+=b;
		a+=lowbit(a);
	}
	return; 
}
long long int read(int k)
{
	long long int sum=0;
	while(k)
	{
		sum+=c[k];
		k-=lowbit(k);
	}
	return sum;
}
int main()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=1;i<=n;i++)
	{
		add(i,a[i]);
	}
	for(int i=1;i<=q;i++)
	{
		int t;
		scanf("%d",&t);
		int a,b;
		scanf("%d%d",&a,&b);
		if(t==1)
		{		
			add(a,b);
		}
		else 
		{
			long long int ans;
			ans=read(b)-read(a-1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
