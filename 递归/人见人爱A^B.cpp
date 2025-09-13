#include<bits/stdc++.h>
using namespace std;
int main()
{
	int s=1;
	long long int b;
	long long int a;
	cin>>a;
	cin>>b;
	while(a!=0&&b!=0)
	{
		s=1;
		
   	 	while(b>0)//当指数大于零时
		{
			if(b%2==1)
				s=(s*a)%1000;
			a=(a*a)%1000;
			b/=2;
		}
		cout<<s%1000<<endl;
		cin>>a;
		cin>>b; 
	}	
	return 0;
}
