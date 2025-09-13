#include<bits/stdc++.h>
using namespace std;
//快速幂求2的100次方后三位 
int main()
{   
	int a=2,b=100,s=1;
    while(b>0)//当指数大于零时
	{
		if(b%2==1)
			s=s*a%1000;
		a=a*a%1000;
		b/=2;
	}
	cout<<s; 
	return 0;
}
