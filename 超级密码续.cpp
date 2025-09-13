#include<bits/stdc++.h>
using namespace std;
string in;
int main()
{
	int m;
	cin>>m;
	while(m!=0)
	{
		int MAX=0;
		int n=m;
		while(n>0)
		{
			n--;
			cin>>in;	
			int ans=0;
			for(int i=0;i<in.length();i++)
			{
				if(in[i]>='0'&&in[i]<='9')
				{
					int t;
					t=in[i]-'0';
					ans=ans*10+t;
			//		cout<<ans<<endl;
				} 
			}
			MAX=max(ans,MAX);		
		}
		cout<<MAX<<endl;
		cin>>m;
	}
	return 0;
}
