#include <bits/stdc++.h>
using namespace std;
map <string,string> m;
string in;
string k,v;
string s;
int main()
{
	while(cin>>in)
	{
		while(cin>>k)
		{
			if(k=="END")
			{
				break;
			}
			cin>>v;
			m.insert(pair<string,string>(v,k));
		}
		getline(cin,s);
		getline(cin,s);
		while(1)
		{
			getline(cin,s);
		//	cout<<"qaq"<<endl; 
			if(s=="END")
			{
				break;
			}
			int i=0;
			int before=0;
			for(i=0;i<s.length();i++)
			{
				if(!(s[i]>='a'&&s[i]<='z'||s[i]>='A'&&s[i]<='Z'))
				{
					string k1;
					k1=s.substr(before,i-before);
					if(m.find(k1)!=m.end())
					{
						cout<<m[k1];
					}
					else
					{
						cout<<k1;
					}
					cout<<s[i];
					before=i+1;
				}
				else 
				{
					if(i==s.length()-1)
					{
						string k1;
						k1=s.substr(before,i-before+1);
						if(m.find(k1)!=m.end())
						{
							cout<<m[k1];
						}
						else
						{
							cout<<k1;
						}
						before=i+1;
					}
				}
			}
			//cout<<1;
			cout<<endl;
		}
	}
	return 0;
}
