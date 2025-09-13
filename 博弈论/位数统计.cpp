#include<bits/stdc++.h>
using namespace std;

int weishu(int x)
{
	int t=2;
	if(x<=1)
	{
		return 1;
	}
	for(int i=1;i<=20;i++)
	{
		if(t<=x&&2*t>x)
		{
			return i;
		}
		t*=2;
	}
}
int main()
{
	while(1)
	{
		int a;
		cin>>a;
		a=weishu(a);
		cout<<a<<endl;				
	}
	return 0;
}
