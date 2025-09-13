#include<bits/stdc++.h>
using namespace std;
int K=16;
int flag=1; 
int enm(int n)
{
	long int ans=1;
	for(int i=1;i<=n;i++)
	{
		ans*=K;
	}
	return ans;
}
int qaq(char n)
{
	int t=-1;
	if(n>='0'&&n<='9')
	{
		t=n-'0'; 
	}
	if(n>='A'&&n<='F')
	{
		t=n-'A'+10; 
	}
	if(n>='a'&&n<='f')
	{
		t=n-'a'+10;
	}
	if(t>=K)
	{
		
		flag=0;
		return 0; 
	}
	if(t==-1)
	{
		
		flag=0; 
		return 0;
	} 
	return t;
	
}
int main()
{
	string in;
	while(cin>>in)
	{
		int i;
		long int ans=0;
		flag=1;
		for(i=0;i<in.length();i++)
		{
			int t;
			t=qaq(in[i]);
			ans+=t*enm(in.length()-i-1);
			
		}
		if(flag==0)
		{
			cout<<"Error!"<<endl; 
			continue;
		}
		cout<<ans<<endl;			
	}
	return 0;
}
