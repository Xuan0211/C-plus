#include<bits/stdc++.h>
using namespace std;
string in;
int main()
{	
	while(cin>>in)
	{
		int ans=0;
		for(int i=0;i<in.length();i++)
		{
			if(in[i]>='0'&&in[i]<='9'||in[i]>='A'&&in[i]<='Z')
				ans++;
		}
		cout<<ans<<endl;
	}	
	return 0;
}
