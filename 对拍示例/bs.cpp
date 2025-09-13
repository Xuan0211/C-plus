#include<cstdio>
//使用暴力写的一个求a+b,注意此文件需先运行一下，生成exe文件 
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	int ans=0;
	int i;
	for(i=1;i<=a;i++)
		ans++;
	for(i=1;i<=b;i++)
		ans++;
	printf("%d\n",ans);
}
