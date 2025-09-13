#include<bits/stdc++.h>
using namespace std;
int fun(int a,int b)
{
	if (a%b!=0)
    	fun(b,a%b);
    else 
		return b;
}
int main()
{
	int n;
	int a,b,c,d;
	cin>>n;
	while(n>0)
	{
		n--;
		cin>>a>>b>>c>>d;
		int t;				
		t=fun(a*c,b*d);
		cout<<a*c/t<<" "<<b*d/t<<endl;	
	}	
	return 0;
}
