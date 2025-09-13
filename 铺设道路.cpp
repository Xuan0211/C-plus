#include<bits/stdc++.h>
using namespace std;
int a[100010];
int n;
int ans=0;
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int flag=1;
	while(flag)
	{
		int flag=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i]>0)
			{
				flag=i;
				break;
			}
		}
		if(flag==0)
		{
			break;
		}
		if(flag)
		{
			int j=flag;
			int minn=a[j];
			while(a[j+1]>0)
			{
				j++;
				minn=min(minn,a[j]);
			}
			for(int i=flag;i<=j;i++)
			{
				a[i]-=minn;
			}
			ans+=minn;	
		}
	}
	cout<<ans;
	return 0;
}
