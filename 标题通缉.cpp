#include <bits/stdc++.h>
using namespace std;
int main()
{
	string in;
	getline(cin,in);
	int ans=0;
	for(int i=0;i<in.size();i++)
	{
		if(in[i]==' ')
			continue;
		else 
			ans++;
	}
	cout<<ans;
	return 0;
}
