#include<bits/stdc++.h>
using namespace std;
int main()
{
	int N;
	long long int f[51];
	f[1]=1;
	f[2]=3;
	int C;
	cin>>C;
	for(int i=3;i<=30;i++)
	{
		f[i]=2*f[i-2]+f[i-1];
	}
	while(C--)
	{
		cin>>N;
		cout<<f[N]<<endl;
	}
	return 0;
}
