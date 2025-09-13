#include<bits/stdc++.h>
using namespace std;
int a[50];

int main()
{
	int N;
	long long int f[51];
	f[0]=0;
	f[1]=1;
	f[2]=2;
	for(int i=3;i<=50;i++)
	{
		f[i]=f[i-1]+f[i-2];
	}
	cin>>N;
	while(N--)
	{
		int a;
		int b;
		cin>>a>>b;
		cout<<f[b-a]<<endl;
	}
	return 0;
}
