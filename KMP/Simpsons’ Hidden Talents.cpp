#include<bits/stdc++.h>
using namespace std;
int p[100500];
string a;
string b;
string c;
int main()
{
	while(cin>>a)
	{
		cin>>b;
		c=a;
		a=" "+a+b;
		p[1]=0;
		int j=0;
		for(int i=1;i<a.length()-1;i++)
		{
			while(j>0&&a[i+1]!=a[j+1])
			{
				j=p[j];
			}
			if(a[i+1]==a[j+1])
				j++;
			p[i+1]=j;
		}
		if(p[a.length()-1]>c.length()||p[a.length()-1]>b.length())
		{
			if(c.length()<=b.length())
			{
				cout<<c<<" "<<c.length()<<endl;
			}
			else
			{
				cout<<b<<" "<<b.length()<<endl;
			}
			continue;
		}
		cout<<a.substr(a.length()-p[a.length()-1],p[a.length()-1]);
		if(p[a.length()-1]) cout<<" ";
		cout<<p[a.length()-1]<<endl;	
	}
	return 0;
}
