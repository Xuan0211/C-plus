#include<bits/stdc++.h>
using namespace std;
int enm(long long int n)
{
	int i;
	n=abs(n);
	long long int sum=0;
	if(n==0)
	{
		i=1;
		sum=0;
	}
	for(i=0;n!=0;i++)
	{
		sum=sum*10+n%10; 
		n/=10;
	}
	return sum;	
}
int main()
{
	int N;
	cin>>N;
	for(int i=1;i<=N;i++)
	{
		long long int c,d;
		cin>>c>>d;
		long long int a,b;
		a=(c+d)/2;
		b=c-a;
		int aa=-1,bb=-1;//1zheng 0 fu 
		if(a>0)	aa=1;
		if(b>0) bb=1;
		a=enm(a);
		b=enm(b);
	//	cout<<a<<b;
		long long int ans1=a*aa+b*bb;
		long long int ans2=a*aa-b*bb;
		cout<<ans1<<" "<<ans2<<endl;		
	}
	return 0;
}
