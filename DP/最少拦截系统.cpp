#include<bits/stdc++.h>
using namespace std;
int main()
{
	int f[100000];
	int n;
	while(cin>>n)
	{
		memset(f,0,sizeof(f));
		int g[100000];
		memset(g,0,sizeof(g));
		for(int i=1;i<=n;i++)
		{
			cin>>f[i];
		}
		for(int i=1;i<=n;i++)
		{
			int maxx=0;
			for(int j=1;j<n;j++)
			{
				if(f[j]<=f[i])
				{
					maxx=max(maxx,g[j]+1);
				}				
			}
			g[i]=maxx;
		}
		int maxx=0;
		for(int i=1;i<=n;i++)
		{
			maxx=max(maxx,g[i]);
		}
		for(int i=1;i<=n;i++)
		{
			int maxx=0;
			for(int j=1;j<n;j++)
			{
				if(f[j]>=f[i])
				{
					maxx=max(maxx,g[j]+1);
				}				
			}
			g[i]=maxx;
		}
		int maxx=0;
		for(int i=1;i<=n;i++)
		{
			maxx=max(maxx,g[i]);
			cout<<g[i]<<endl;
		}

		cout<<maxx<<endl;
	}
	return 0;		
}
