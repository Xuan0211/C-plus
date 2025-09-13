#include<bits/stdc++.h>
using namespace std;
long long int a,b,i=1,n;
long long int ans;
void fun(long long int a,long long int b)
{   if(i<=n-2)//控制循环 
	{
		//printf("%15d",a+b);//输出 
		ans=(a+b)%19260817;
		i++;//控制循环  
		//---换行---//
	//	if(i%4==0)
	//		cout<<endl;
		fun(b%19260817,(a+b)%19260817);//递归 
		
	}
	else return;
}
int main()
{   
//	cout<<"你想输出几个数字？"<<endl;
	cin>>n; 
	a=1,b=1;
	if(n<=2)
	{
		cout<<1;
	}
	else 
	{
		fun(a,b);
		printf("%lld",ans%19260817);
	}
//	printf("%15d%15d",a,b);	
	return 0;
}
