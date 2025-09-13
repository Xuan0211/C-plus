#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[100000],i,n;
    cout<<"你想输出几个数字？"<<endl;
	cin>>n; 
	a[1]=1,a[2]=1;
	printf("%15d%15d",a[1],a[2]);
	for(i=3;i<=n;i++)
	{
		a[i]=a[i-2]+a[i-1];
		printf("%15d",a[i]);
		//---换行---// 
		if(i%4==0)
		cout<<endl;
	}
	return 0;
}
