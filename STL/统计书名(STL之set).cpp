#include <bits/stdc++.h>
using namespace std;
set <string> st;
set <string>::iterator	iter;
int n,m;
string in;
int main()
{
	while(cin>>n)
	{
		for(int i=1;i<=n;i++)
		{
			cin>>in;
			st.insert(in);
		}
		cout<<st.size();
		st.clear();
		cout<<endl;
	}
	return 0;
}
