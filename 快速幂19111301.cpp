#include <bits/stdc++.h>
using namespace std;
long long int a,b,ans,p;
long long int c;
int main()
{
	cin>>a>>b>>p;
	long long int t;
	long long int t1;
	t=b;
	t1=a;
	ans=1;
	while(b>0)
	{
	//	cout<<b;
		if(b%2==1)
		{
			ans=ans*a%p;
			b--;
		}
			a=a*a%p;
			b/=2;
	}
	cout<<t1<<"^"<<t<<" mod "<<p<<"="<<ans%p;
	return 0;
}
