#include<bits/stdc++.h>
using namespace std;
int a[6];
int in[6];
int jc(int i)
{
	int ans=1;
	for(int t=i;t>1;t--)
	{
		ans*=t;
	}
	return ans;
}
int cantor()
{
	int ans=0;
	for(int i=5;i>=1;i--)
	{
		a[i]=in[i]-1;
		for(int j=5;j>i;j--)
		{
			if(in[j]<in[i])
				a[i]--;
		}
		int t;
		t=a[i]*jc(i-1);
		ans+=t;
	}
	return ans;
}
int main()
{
	for(int i=5;i>=1;i--)
	{
		cin>>in[i];
	}
	cout<<cantor();
	return 0;
}
