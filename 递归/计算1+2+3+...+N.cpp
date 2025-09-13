#include<bits/stdc++.h>
using namespace std;
int ans=0;
int N;
int sum(int n)
{
	if(n==0)
	{
		return 0;
	}
	ans=sum(n-1)+n;
	return ans;
}
int main()
{	
	while(cin>>N)
	{
		ans=0;
		sum(N);
		cout<<ans<<endl<<endl;
	}
	return 0;
}
