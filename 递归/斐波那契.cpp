#include<bits/stdc++.h>
using namespace std;
int f[8]={1,2,0,2,2,1,0,1};
int main()
{
	int x;
	while(cin>>x)
	{
		int t;
		t=f[x%8];
		if(t%3==0)
		{
			cout<<"yes"<<endl;
		}
		else 
		{
			cout<<"no"<<endl;
		}		
	}
	return 0;	
}
