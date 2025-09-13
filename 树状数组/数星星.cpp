#include<bits/stdc++.h>
using namespace std;
int ans[15100],c[32100];
//int a[32100],b[32100],yy[15100];
int xx[15100];
int MAX=0;
int lowbit(int x)
{
	return x&-x;
}
int read(int i)
{
	int ans=0;	
	while(i)
	{
		ans+=c[i];
		i-=lowbit(i);
	}
	return ans;	
}
void add(int x)
{
	while(x<=MAX)
	{
		c[x]+=1;
		x+=lowbit(x);
	}
	return;
}
int main()
{
	int N;
	scanf("%d",&N);
	int x,y;	
	for(int i=1;i<=N;i++)
	{		
		scanf("%d%d",&x,&y);
		if(x>MAX)
			MAX=x;
		xx[i]=x;
	}
	c[1]=0;
	for(int i=1;i<=N;i++)
	{
		ans[read(xx[i])]++;//不算自己，算比自己X 小的 
		add(xx[i]);
	}
	for(int i=0;i<N;i++)
	{
		printf("%d\n",ans[i]);
	}
	return 0;
}
