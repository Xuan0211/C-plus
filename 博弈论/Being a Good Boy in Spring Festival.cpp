#include<bits/stdc++.h>
using namespace std;
int n,m;
int weishu(int x)
{
	int t=2;
	if(x<=1)
	{
		return 1;
	}
	for(int i=1;i<=20;i++)
	{
		if(t<=x&&2*t>x)
		{
			return i;
		}
		t*=2;
	}
}
int main()
{
	while(cin>>m)
	{
		if(m==0)
		{
			break;
		}	
		int wei[1010];
		int MAX=0;	
		int a[1010];
		int b[1010];
		for(int i=1;i<=m;i++)
		{
			cin>>a[i];
			wei[i]=weishu(a[i]);
			MAX=max(MAX,wei[i]);
		}
		int ans=a[1];
		for(int i=2;i<=m;i++)
		{
			ans^=a[i];
		}
		
		for(int i=1;i<=m;i++)
		{	
			int qwq=1;
			for(int j=1;j<=m;j++)
			{
				if(j!=i)
					qwq^=a[j];
			}
			b[i]=qwq;
		}
		if(ans!=0)
		{
			int qaq=0;
			for(int i=1;i<=m;i++)
			{
				if(wei[i]==MAX)
				{
					for(int j=a[i];j>=0;j--)
					{
						if((b[i]^j)==0)
						{
							qaq++;
						}
					}
				}
			}
			cout<<qaq<<endl;
			continue;
		}
		cout<<0<<endl;				
	}
	return 0;
}
