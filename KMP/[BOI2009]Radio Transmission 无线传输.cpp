#include <bits/stdc++.h>
using namespace std;
int p[1000010]; 
string s;
int t;
void pre()
{
	int j;
	j=0;
	p[1]=0;
	for(int i=1;i<t;i++)
	{
		while(j>0&&s[i+1]!=s[j+1])
		{
			j=p[j];
		}
		if(s[i+1]==s[j+1])
		{
			j++;
		}
		p[i+1]=j;
	}
	return;
}
int main()
{
	cin>>t;
	cin>>s; 
	s=" "+s;
	pre();
	cout<<t-p[t];
	return 0;
}
