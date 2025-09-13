#include<bits/stdc++.h>
using namespace std;
#define INF 1000010
int N,M;
long long int a[INF],b[INF],c[INF];
int lowbit(int k)
{
	return k&-k;
}
void add(int k,int w)
{
	while(k<=N)
	{		
		b[k]+=w;
		k+=lowbit(k);
	}
	return;
}
void add1(int k,int w)
{
	while(k<=N)
	{		
		c[k]+=w;
		k+=lowbit(k);
	}
	return;
}
long long int read(int k)
{
	long long int sum=0;
	while(k)
	{
		sum+=b[k];
		k-=lowbit(k);
	}
	return sum;
}
long long int read1(int k)
{
	long long int sum=0;
	while(k)
	{
		sum+=c[k];
		k-=lowbit(k);
	}
	return sum;
}
/*long long int readqwq(int k)
{
	long long int sum=0; 
	 while(k)
	 {
	 	sum+=k*b[k]-c[k];//根据公式求区间 
	 	k-=lowbit(k);
	 }
	 return sum;
}*/
long long int readqaq(int k)
{
	return k*read(k)-read1(k);
} 
int main()
{
	scanf("%d%d",&N,&M);
	for(int i=1;i<=N;i++)
	{
		int t;
		scanf("%lld",&a[i]);
	//	add(i,t);
	//	add(i+1,-t);
	//	add1(i,(i-1)*t);
	//	add1(i+1,-(i)*t);
		add(i,a[i]-a[i-1]);
        add1(i,(i-1)*(a[i]-a[i-1]));
	}
	for(int i=1;i<=M;i++)
	{
		int xx,yy,kk;
		int t;
		scanf("%d",&t);
		if(t==1)
		{
			scanf("%d%d%d",&xx,&yy,&kk);
			add(xx,kk);
			add(yy+1,-kk);
			add1(xx,(xx-1)*kk);
			add1(yy+1,-yy*kk);
		}
		else
		{			
			scanf("%d%d",&xx,&yy);			
			printf("%lld\n",readqaq(yy)-readqaq(xx-1));//相减求 
		}
	}
	return 0;
}
