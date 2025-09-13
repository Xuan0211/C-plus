#include<cstdio>
const int N = 100500;
int f[N];
int a[N];
int n,m;
int lowbit(int x)
{
	return (x&(-x));
}
void Add(int x,int y)//x位置加上y   
{
	while(x<=n)
	{
		f[x]+=y;
		x+=lowbit(x);
	}
}
int Find(int x)//返回a[1]+a[2]+...+a[i]
{
	int res=0;
	while(x)
	{
		res+=f[x];
		x-=lowbit(x);
	}
	return res;
}
void Init()
{
	int i;
	for(i=1;i<=n;i++)
		Add(i,a[i]);
}

int main()
{
	int i;
	scanf("%d",&n);
	scanf("%d",&m);
	for(i=1;i<=n;i++)
		scanf("%d",&a[i]);
	Init();
	for(i=1;i<=m;i++)
	{
		int opt,a,b;
		scanf("%d%d%d",&opt,&a,&b);
		if(opt==1)
			Add(a,b);
		else
			printf("%d\n",Find(b)-Find(a-1));
	}
}
