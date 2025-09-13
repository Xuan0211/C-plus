#include <bits/stdc++.h>
using namespace std;
string s1,s2;
int p[1000010];
int j;
void pre()
{
	p[1]=0;
	j=0;
	for(int i=1;i<s2.length()-1;i++)
	{
		while(j>0&&s2[i+1]!=s2[j+1])
		{
			j=p[j];
		}
		if(s2[j+1]==s2[i+1])
		{
			j++;
		}
		p[i+1]=j;
	}
	return;
}
int main()
{
	cin>>s1>>s2;
	s1=" "+s1;
	s2=" "+s2;
	pre();
	j=0;
	for(int i=0;i<s1.length()-1;i++)
	{
		while(j>0&&s1[i+1]!=s2[j+1])
		{
			j=p[j];
		}
		if(s1[i+1]==s2[j+1])
		{
			j++;
		}
		if(j==s2.length()-1)
		{
			cout<<i-s2.length()+3<<endl;
			j=p[j];
		}
	}
	for(int i=1;i<s2.length();i++)
	{
		cout<<p[i]<<" ";
	}
	return 0;	
} 
