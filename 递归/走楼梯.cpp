#include<bits/stdc++.h>
using namespace std;
int fun(int step)
{
	if(step==1)
		return 1;
	if(step==2)
	{
		return 1;
	}
	return fun(step-1)+fun(step-2);
}
int main()
{
	int N;
	cin>>N;
	while(N--)
	{
		int n;
		cin>>n;
		cout<<fun(n)<<endl;
	}
	return 0;
}
