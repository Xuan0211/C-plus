#include<bits/stdc++.h>
using namespace std;
struct node 
{
	int f;
	int w;
};
bool cmp(node a,node b)
{
	return a.w<b.w;
}
int main()
{
	int n;
	cin>>n;
	while(n!=0)
	{
		node a[1010],b[1010];
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].w;
			a[i].f=0;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i].w;
			b[i].f=0;
		}
		sort(a+1,a+n+1,cmp);
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++)//i控制国王马 
		{
			for(int j=1;j<=n;j++)//j控制田忌马 
			{
				if(a[j].w>b[i].w&&a[j].f==0)
				{
					ans++;
					a[j].f=1;
					break;
				}
			}		
		}
	//	cout<<ans<<endl;
		cout<<200*ans-200*(n-ans)<<endl;
		cin>>n; 
	}
	return 0;
}
