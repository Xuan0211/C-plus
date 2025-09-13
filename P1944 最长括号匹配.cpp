#include <bits/stdc++.h>
using namespace std;
int main()
{
//	freopen("a.in","r",stdin);
	string in;
	cin>>in;
	char *ans;
	int len=0;
//	cout<<in[0]<<"  "<<in[in.length()-1]<<endl;
//	cout<<in<<endl;
//	cout<<"0123456789"<<endl;
	char *p1=&in[0];
	for(;*p1;p1++)
	{
		if(!(*p1=='('||*p1=='['))	continue;
			stack <char> s;
			char *p=p1;
			int ll=0;
			for(;*p;p++)
			{
				ll++;
				if(s.empty()&&p!=p1)
				{
					if(len<ll)
					{
						ans=p1;
						len=ll;
					}
				}
				if(*p=='('||*p=='[')
				{
					s.push(*p);
					continue;
				}
				if(!s.empty())
				{
					if(*p==']'&&s.top()=='['||*p==')'&&s.top()=='(')
					{
						s.pop();
						continue;
					}	
					else
					{
						break;
					}
				}
				else
				{
					break;
				}
			}
	}
	for(char *i=ans;i<ans+len-1;i++)
	{
		putchar(*i);
	} 
	return 0;
} 
