#include<bits/stdc++.h>
using namespace std;
#define INF 1000010
int N,M;
long long int b[INF];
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
int main()
{
	scanf("%d%d",&N,&M);
	for(int i=1;i<=N;i++)
	{
		int t;
		scanf("%d",&t);
		add(i,t);
		add(i+1,-t);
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
		}
		else
		{
			scanf("%d",&xx);			
			printf("%lld\n",read(xx));
		}
	}
	return 0;
}
