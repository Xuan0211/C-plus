#include<bits/stdc++.h>
using namespace std;
int p[1100];
string a;
string b;
long long int ans;
int main()
{
//	scanf("%s",&a);
	cin>>a;
	while(a!="#")
	{
		int j;
		ans=0;
		cin>>b;
		a=" "+a;
		b=" "+b;
	//	scanf("%s",&b);
	//	cout<<a<<endl<<b;
		p[1]=0;
		j=0;
	//	cout<<p[1];
		for(int i=1;i<b.length();i++)
		{
			while(j>0&&a[i+1]!=b[j+1])
				j=p[j];
			if(a[i+1]==b[j+1])
				j++;
			p[i+1]=j;
		}
		//cout<<1;
		j=0;
		for(int i=0;i<a.length();i++)
		{
			while(j>0&&a[i+1]!=b[j+1])
				j=p[j];
		//	cout<<j<<endl;
			if(a[i+1]==b[j+1])
				j++;
		//	cout<<j<<endl;
			if(j==b.length()-1)
			{
				ans++;
				j=p[j];
			}
		}
		cout<<ans<<endl;
		cin>>a;
		//scanf("%s",&a);
	}
	return 0;
}
