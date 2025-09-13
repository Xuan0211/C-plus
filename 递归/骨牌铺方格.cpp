#include<bits/stdc++.h>
using namespace std;
int main()
{
	int N;
	long long int f[51];
	f[0]=1;
	int C;
	cin>>C;
	//for(int i=1;i<=10;i++)
//	{
//		f[i]=f[i-1]+4*(i-1)+1;
//	}
	while(C--)
	{
		cin>>N;
		N++;
		cout<<(2*N-3)*(N-1)+1<<endl;
	}
	return 0;
}
