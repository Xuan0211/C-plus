#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("two.in","r",stdin);
	freopen("two.out","w",stdout);
	int L,R;
	cin>>L>>R;
	int ans=0;
	for(int i=L;i<=R;i++)
	{
		if(i/10000==2)
			ans++;
		if((i%10000)/1000==2)
			ans++;
		if((i%1000)/100==2)
			ans++;
		if((i%100)/10==2)
			ans++;
		if((i%10)==2)
			ans++;
	}
	cout<<ans;
	return 0;
}
