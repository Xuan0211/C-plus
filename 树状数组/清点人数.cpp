#include<bits/stdc++.h>
using namespace std;
#define MAX 500010
int c[MAX];
int n,q;
int ans[MAX];
inline int read()
{
   int s=0,w=1;
   char ch=getchar();
   while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
   while(ch>='0'&&ch<='9') s=s*10+ch-'0',ch=getchar();
   return s*w;
}
inline void write(int x)
{
     if(x<0) putchar('-'),x=-x;
     if(x>9) write(x/10);
     putchar(x%10+'0');
}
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
int main()
{
	scanf("%d%d",&n,&q);
	int qaq=1;
	for(int i=1;i<=q;i++)
	{
		string t;
		//t=read();
		scanf("%s",&t);
		int a,b;	
		if(t[0]=='A')
		{
			//int a;
			a=read();
		//	scanf("%d",&a);
			write(read(a));						
			printf("\n");
			qaq=a;
			continue;			
		}
		else if(t[0
		]=='B') 
		{
			//int a,b;
			a=read();
			b=read();
			//scanf("%d%d",&a,&b);
			add(a,b);
			continue;
		}
		else 
		{
			//int a,b;
			a=read();
			b=read();
		//	scanf("%d%d",&a,&b);
			add(a,-b);
			continue;	
		}	
	}
	return 0;
}
