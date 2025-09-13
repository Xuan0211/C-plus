#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 200010
using namespace std;
long long int in[MAXN];
int main()
{
	int T;
	cin>>T;
	while(T--)
	{
		int n;
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>in[i];
		}
		int next=1;
		sort(in+1,in+n+1);//排序数组
		int aans=0;
		for(int j=0;j<=in[n];j++)
		{
			int s=1;
			while(in[s]-j<0)
			{
				s++;
			}
			int ans=0;
			if(in[s]-j==0)
			{
				ans++;
			}
			int k=-1;
			int pre=s;
			while(next<=in[n]-j)
			{
				int i=pre;
				while(next>=in[i]-j)
				{
					if(next==in[i]-j)
					{
						k=i;
						break;
					}
					i++;
				}
				if(k!=-1)
				{
					break;
				}
				pre=i;
				next*=2;
			}
			if(k==-1)
			{
				continue;
			}
			int nowans;
			if(in[s]-j==0)
			{
				nowans=2;
			}
			else
			{
				nowans=1;
			}
			int i=k+1;
			next*=2;
			ans++;
			while(i<=n&&next<=in[n]-j)
			{
				int flag=0;
				while(next>=in[i]-j)
				{
					if(next==in[i]-j)
					{
						flag=1;
						nowans++;
					}
					i++;
				}
				if(flag==0)
				{
					ans=max(ans,nowans);
					if(in[s]-j==0)
					{
						nowans=1;
					}
					else
					{
						nowans=0;
					}
				}
				next*=2;
				
			}
			ans=max(nowans,ans);
			aans=max(aans,ans);
		}
		cout<<aans<<endl;
	}
	return 0;
}
