#include <bits/stdc++.h>
using namespace std;
int a[10];
int n;
int main()
{
	while(cin>>n)
	{
		for(int i=0;i<n;i++)
		{
			a[i]=i+1;
		}
		do
		{
			for(int i=0;i<n;i++)
			{
				printf("%d ",a[i]);
			}
			printf("\n");
		}while(next_permutation(a,a+n));
		
	}
	return 0;
}
