#include<bits/stdc++.h>
using namespace std;
int fun(int a,int b)
{
	if (a%b!=0)
     fun(b,a%b);
     else return b;
}

int main()
{   int a,b;
	cin>>a>>b;
	cout<<fun(a,b);	
	return 0;
}
