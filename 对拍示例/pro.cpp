#include<cstdio>
//使用非暴力 求a+b 故意写错一点 
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	int ans=a+b;
	if(a%20==0)
		ans++;
	printf("%d\n",ans);
}
