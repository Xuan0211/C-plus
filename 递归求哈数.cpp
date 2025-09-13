#include <bits/stdc++.h>
using namespace std;
double x;
int n;
double p(int step)
{
	if(step==0)
	{
		return 1.0;
	}
	if(step==1)
	{
		return x;
	}
	return (2*double(n)-1)/double(n)*x*p(step-1)-(double(n)-1)/(double(n))*p(step-2);	
}
int main()
{
	cin>>x>>n;
	cout<<p(n);
}
