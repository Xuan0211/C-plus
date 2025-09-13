#include<bits/stdc++.h>
using namespace std;
int main()
{
	int s=1;
	long long int b;
	int T;
	cin>>T;
	for(int t=1;t<=T;t++)
	{
		s=1;
		long long int a;
		cin>>a;
		b=a;
		a=a%10;
   	 	while(b>0)//当指数大于零时
		{
			if(b%2==1)
				s=(s*a)%10;
			a=(a*a)%10;
			b/=2;
		}
		cout<<s%10<<endl; 
	}	
	return 0;
}
