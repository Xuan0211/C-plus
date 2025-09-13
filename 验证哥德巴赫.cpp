#include <bits/stdc++.h>
using namespace std;
int n;
bool prime(int x)
{
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)
		{
			return 0;
		}
	}
	return 1; 
}
void gotbaha()
{
	for(int i=2;i<=n/2;i++)
	{
		if(prime(i)&&prime(n-i))
		{
			cout<<n<<"="<<i<<"+"<<n-i;
			break;
		}
	}
	return;
}
int main()
{
	cin>>n;
	gotbaha();
	return 0;
} 
 
