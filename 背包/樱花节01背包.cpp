#include<bits/stdc++.h>
using namespace std;
int f[10100][10010]={0};
int w[1010000];
int v[1010000];
int n,m;
int main()
{
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>w[i];
		
	}
	for(int i=1;i<=m;i++)
	{
		cin>>v[i];
		
	}
	for(int i=1;i<=m;i++)
	{
		for(int j=0;j<=n;j++)
		{
			if(j-w[i]<0)
			{
				f[i][j]=f[i-1][j];
			}
			else
				f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+v[i]);
		}
	}
	cout<<f[m][n];
	return 0;
}

