#include <bits/stdc++.h>
using namespace std;
int n1,n2;
int a[100010],b[100010];
int main()
{
	cin>>n1>>n2;
	for(int i=1;i<=n1;i++)
	{
		cin>>a[i];
	}
	for(int j=1;j<=n2;j++)
	{
		cin>>b[j];
	}
	int sum=0;
	sum=n1*(n1-1)/2+n2*(n2-1)/2;
	cout<<sum;
	return 0; 
}
