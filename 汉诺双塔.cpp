#include <iostream>  
using namespace std;  
int main()  
{  
	int in,s[1001]={0}; 
	s[0]=2; 
	cin>>in;  
	for(int p=2;p<=in;p++)  
	{
		for(int i=0;i<=1000;i++)  
		{  
			if(s[i]==0)
				continue;    
			else
				s[i]*=2;  
		}  
		s[0]+=2;  
		/*½øÎ»*/ 
		for(int i=0;i<=1000;i++)  
		if(s[i]>=10)
		{
			s[i+1]+=s[i]/10; 
			s[i]%=10;
		}  
	}  
	int qaq=1000;
	for(int i=1000;i>=0;i--)  
	{
		if(s[i]==0) 
			qaq--;  
		else
			break;
	}  
	for(int i=qaq;i>=0;i--)  
	{
		cout<<s[i];
	}  
	return 0;  
}  
