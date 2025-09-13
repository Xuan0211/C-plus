#include <bits/stdc++.h>
using namespace std;
int p;
long long int quickpower(long long int dex,long long int x)
{
	if(dex==1)	return x%p;
	if(dex%2==1)
	{
		return ((quickpower(dex-1,x%p)%p)*(x%p))%p;
	}
	else
	{
		return quickpower(dex/2,(x%p)*(x%p))%p;
	}
}

int main()
{
	long long int a,b; 
	cin>>a>>b>>p;
	cout<<a<<'^'<<b<<" mod "<<p<<"="<<quickpower(b,a%p)%p;
	return 0;
}
