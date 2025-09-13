#include<bits/stdc++.h>
using namespace std;
int n,m;
int main()
{
	while(cin>>m)
	{
		if(m==0)
		{
			break;
		}	
		int a[1010];
		for(int i=1;i<=m;i++)
		{
			cin>>a[i];
		}
		int ans=a[1];
		for(int i=2;i<=m;i++)
		{
			ans^=a[i];
		}
		if(ans!=0)
		{
			int qaq=0;
			for(int i=1;i<=m;i++)
			{	
				if((ans^a[i])<a[i])		
					qaq++;
			}
			cout<<qaq<<endl;
			continue;
		}
		cout<<0<<endl;				
	}
	return 0;
}
