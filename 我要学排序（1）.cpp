#include<bits/stdc++.h>
using namespace std;

int main()
{
	int C;
	cin>>C;
	for(int i=1;i<=C;i++)
	{
		int N;
		cin>>N;
		int M;
		cin>>M;
		int a[1010];
		for(int j=1;j<=N;j++)
		{
			cin>>a[j];
		}
		sort(a+1,a+N+1);
		for(int j=N;j>=N-M+1;j--)
		{
			cout<<a[j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
