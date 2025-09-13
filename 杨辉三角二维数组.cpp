#include<cstdio>
#include<iostream>
using namespace std;
main()
{
	int i,j,in;
	cout<<"你要输出几行？"<<endl;
	cin>>in;
	int a[in+1][in+1]={0};
	for(i=1;i<=in;i++)
	{
		a[i][1]=1;
		a[i][i]=1;
	}
	for(i=3;i<=in;i++)
		for(j=1;j<=i;j++)
		{
			a[i][j]=a[i-1][j-1]+a[i-1][j];
		}	
	for(i=1;i<=in;i++)
    {
        for(j=1;j<=i;j++)       
			printf("%8d",a[i][j]);
		cout<<endl;
	}
	return 0;
}
