#include<cstdio>
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	//freopen("mobile.in","r",stdin);
	//freopen("mobile.out","w",stdout);
	string s;
	getline(cin,s);
	int ans=0;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]==32)
			ans++;
			else
			{
			if(s[i]<'p')
				{
					if((s[i]-'a'+1)%3==0)
					ans+=3;
					else
					ans+=(s[i]-'a'+1)%3;
					
					
				}
				else
				if(s[i]<'t')
				{
					if((s[i]-'p'+1)%4==0)
					ans+=4;
					else
					ans+=(s[i]-'p'+1)%4;
				}
				else
				if(s[i]<'w')
				{
					if((s[i]-'t'+1)%3==0)
					ans+=3;
					else
					ans+=(s[i]-'t'+1)%3;
				}
				else
				
				{
					if((s[i]-'w'+1)%4==0)
					ans+=4;
					else
					ans+=(s[i]-'w'+1)%4;
				}
			}
	}
	cout<<ans;
	
}
