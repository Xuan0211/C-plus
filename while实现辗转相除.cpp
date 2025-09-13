#include<bits/stdc++.h>
using namespace std;
int main()
{
	//while实现辗转相除
	int a ,b;
	int r;
	cin>>a>>b;
	if(b>a) swap(a,b);
	r=a%b;
	while(r)
	{
		a=b;b=r;
		r=a%b;	
	}
	cout<<b;
	return 0;	 
} 
