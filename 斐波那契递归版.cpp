#include<bits/stdc++.h>
using namespace std;
int a(int n)
{
	if(n==0)
	{
		return 7;
	}
	if(n==1)
	{
		return 11;
	}
	return (a(n-1)%3+a(n-2)%3)%3;
}
int main()
{
	int x;
	while(cin>>x)
	{
	//	cout<<a(x)<<endl;
		if(a(x)%3==0)
		{
			cout<<"yes"<<endl;
		}
		else 
		{
			cout<<"no"<<endl;
		}		
	}
	return 0;	
}
