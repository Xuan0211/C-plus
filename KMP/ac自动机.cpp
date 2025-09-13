#include <bits/stdc++.h>
using namespace std;
string s1;
string s2[55];
int ans;
int p[1000010];
int n; 
void pre(int x)
{
	int j;
	j=0;
	p[1]=0;
	for(int i=1;i<s2[x].length()-1;i++)
	{
		while(j>0&&s2[x][i+1]!=s2[x][j+1])
		{
			j=p[j];
		}
		if(s2[x][i+1]==s2[x][j+1])
		{
			j++;
		}
		p[i+1]=j;
	}
	return;	
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>s2[i];
		s2[i]=" "+s2[i];
	}
	cin>>s1;
	s1=" "+s1;
	ans=0;
	for(int I=1;I<=n;I++)
	{
		pre(I);
		int j;
		j=0;
		for(int i=0;i<s1.length()-1;i++)
		{
			while(j>0&&s1[i+1]!=s2[I][j+1])
			{
				j=p[j];
			}
			if(s1[i+1]==s2[I][j+1])
			{
				j++;
			}
			if(j==s2[I].length()-1)
			{
				ans++;
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}
