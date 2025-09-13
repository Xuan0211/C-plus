#include <bits/stdc++.h>
using namespace std;
int n;
string ans;
void convert(int num) 
{
	if(num<=0)	return;
	convert(num/10); 
	ans=ans+char('0'+num%10);
	return;
}
 
int main() 
{
	cin>>n;
	convert(n);
	cout<<ans;
	return 0;
}
