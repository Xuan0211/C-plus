#include<iostream>
#include<cstring>
using namespace std;
int main()
{
	string s;
	int s1,s2,s3,s4;
	s1=0;
	s2=0;
	s3=0;
	s4=0;
	//cin>>s;
	getline(cin,s);
	for(int i=0;i<s.length();i++)
	{
		if(s[i]>='a'&&s[i]<='z'||s[i]>='A'&&s[i]<='Z')
		{
			cout<<"×ÖÄ¸"<<endl;
			s1++;
		}
		else
		{
			if(s[i]==' ')				
			{
				s2++;
				cout<<"Êý×Ö"<<endl;
			}
			else
			{
				if(s[i]>='0'&&s[i]<='9')
				{
					s3++;
				}
				else
				{
					s4++;
				}
			}
		}
	}
	//cout<<s<<endl;
	//cout<<s[1]<<endl;
	cout<<s1<<endl<<s2<<endl<<s3<<endl<<s4;
	return 0;	
}

