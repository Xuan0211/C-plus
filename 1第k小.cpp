#include <bits/stdc++.h>
using namespace std;
int a[10010];
int t;
int b[10010];
int main()
{
	int n,k;
	cin>>n>>k;
	int qaq=1;
	int maxx=0;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		b[t]=1;
		maxx=max(t,maxx);
	}
	for(int i=1;i<=maxx;i++)
	{
		if(b[i]==1)
			a[qaq++]=i;
	}
	qaq--;
	if(k>qaq||k<=0)
	{
		cout<<"NO RESULT"<<endl;
		return 0;
	}
	sort(a+1,a+qaq+1);
//	for(int i=1;i<=qaq;i++)
//	{
//		cout<<a[i]<<endl;
//	}
	cout<<a[k]<<endl;
	return 0;
}
