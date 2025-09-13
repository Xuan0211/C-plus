#include<bits/stdc++.h>
using namespace std;
//int a[50000],tong[50000];
int C[50000],c[50000];
int N,M;
int lowbit(int i)
{
	return i&-i;
}
void add(int a)
{
	while(a<=N)
	{
		c[a]+=1;
		a+=lowbit(a);
	}
	return; 
}
void add1(int a)
{
	while(a<=N)
	{
		C[a]+=1;
		a+=lowbit(a);
	}
	return; 
}
int read(int k)
{
	int sum=0;
	while(k)
	{
		sum+=c[k];
		k-=lowbit(k);
	}
	return sum;
}
int read1(int k)
{
	int sum=0;
	while(k)
	{
		sum+=C[k];
		k-=lowbit(k);
	}
	return sum;
}

int main()
{
	
	scanf("%d%d",&N,&M);
//	int qaq=1;
	for(int i=1;i<=M;i++)
	{	
		int x,y;
		int t;
		scanf("%d",&t);	
		scanf("%d%d",&x,&y);
		if(t==1)
		{
			//cout<<1111; 
			add(x);//计算到X 之前有几个头 
			add1(y);//计算有几个尾巴 
		}
		else
		{
			printf("%d\n",read(y)-read1(x-1));//查询头比Y小同时尾巴不比X小的 区间 
		} 
	}
	return 0;
}
