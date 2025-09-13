#include<bits/stdc++.h>
using namespace std;
int main()
{
	long long int m;
	cin>>m;
	while(m!=0)
	{
		long long int a=0,b=0,c=0,d=0;
		long long int L;
		L=m;
		while(L%2==0)
		{
			L/=2;
			a++;
		}
		while(L%3==0)
		{
			L/=3;
			b++;
		}
		while(L%5==0)
		{
			L/=5;
			c++;
		}
		while(L%7==0)
		{
			L/=7;
			d++;
		}
		long long int ans=0;
		ans=a+b+c+d+a*b+a*c+a*d+b*c+b*d+c*d+a*b*c+a*c*d+b*c*d+a*b*c*d+a*b*d;
		cout<<ans+1<<endl;
		cin>>m;
	}
	return 0;
}
