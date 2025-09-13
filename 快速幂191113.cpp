#include <bits/stdc++.h>
using namespace std;
long long int a,b,ans,p;
long long int fun (long long int a,long long int b)
{
	if(b==1)
	{
		return a;
	}
	else
	{
		if(b%2==0)
		{
			return fun(a,b/2)*fun(a,b/2)%p;	
		} 
		else
		{
			return fun(a,(b-2)/2)*fun(a,(b-2)/2)*a%p;
		}
	}
}
int main()
{
	cin>>a>>b>>p;
	ans=fun(a,b);
	cout<<ans%p<<endl;
	return 0;
}
