#include <iostream>
#include<cstdio>
using namespace std;
int main()
{
	freopen("reverse.in","r",stdin);
	freopen("reverse.out","w",stdout);
	string a;
	cin>>a;
	int qaq=a.size()-1,qwq=0;
	if(a[0]=='-')
		{
			qwq++;
			cout<<"-";
		}
	while(a[qaq]=='0')
	{
		qaq--;
	}
//	for(int i=0;i<a.size();i++)
//	{
//		cout<<i<<"  "<<a[i]<<endl; 
//	}
	for(int i=qaq;i>=qwq;i--)
	{
		cout<<a[i];	
	}
	return 0;
} 
