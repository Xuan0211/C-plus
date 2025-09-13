#include<cstdio>
#include<iostream>
using namespace std;
main()
{
	int i,j,in;
	/*------------*/
	cout<<"你要输出几行？"<<endl;
	cin>>in;
	int a[in+1]={0};
	/*------------*/
	for(i=1;i<=in;i++)
	{
		for(j=i;j>=1;j--)
		{			
			a[1]=1;
			a[j]=a[j]+a[j-1];
			printf("%8d",a[j]);	
		}
		cout<<endl;
	}	
	return 0;
}
