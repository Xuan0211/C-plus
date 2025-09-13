#include<bits/stdc++.h>
using namespace std;
int n,m;

int mex()
{
	
}
int main()
{
	int c;
	cin>>c;
	for(int t=1;t<=c;t++)
	{
		cin>>n>>m;
		int a[1010]={0};
		for(int i=1;i<=n;i++)
		{						
			for(int j=1;j<=m;j++)
			{
				if(a[i-j]==0&&(i-j)>=0)
				{
					a[i]=1;
				}
			}
		}
	/*	for(int i=0;i<=n;i++)
		{
			cout<<a[i]<<"  ";
		}*/
		if(a[n]==0)
		{
			cout<<"second"<<endl;
			continue;
		}
		cout<<"first"<<endl;
	}
	return 0;
}
