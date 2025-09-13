#include <bits/stdc++.h>
using namespace std;
set <int> st;
set <int>::iterator	iter;
int n,m;
int in;
int main()
{
	while(cin>>n>>m)
	{
		for(int i=1;i<=n+m;i++)
		{
			cin>>in;
			st.insert(in);
		}
		for(iter=st.begin();iter!=st.end();iter++)
		{
			if(iter==st.begin())	cout<<*iter;
			else cout<<" "<<*iter;
		}
		st.clear();
		cout<<endl;
	}
	return 0;
}
