#include <bits/stdc++.h>
using namespace std;
int a[1010];
int main()
{
	int N,M;
	while(cin>>N>>M)
	{
		for(int i=0;i<N;i++)
		{
			a[i]=i+1;
		}
		for(int i=1;i<M;i++)
		{
			next_permutation(a,a+N);
		}
		for(int i=0;i<N-1;i++)
		{
			cout<<a[i]<<" ";
		}
		cout<<a[N-1]<<endl;
	}
	return 0;
} 
