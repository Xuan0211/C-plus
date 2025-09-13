#include<bits/stdc++.h>
using namespace std;
int main()
{
	int N;
	long long int a[51],b[51],c[51];
	f[1]=1;
	f[2]=3;
	for(int i=3;i<=30;i++)
	{
		f[i]=2*f[i-2]+f[i-1];
	}
	while(cin>>N)
	{
		cout<<f[N]<<endl;
	}
	return 0;
}
