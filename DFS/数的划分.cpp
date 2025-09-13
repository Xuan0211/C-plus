#include<iostream>
#include<cstring>
using namespace std;
int k,n;
int ans=0;
void dfs(int step,int j,int sum)
{
	if(step==k+1&&sum==n)
	{
		ans++;
		return;
	}
	if(step>k||j*(k-step+1)>(n-sum))
	{
		return;
	}
	for(int i=j;i<=n&&i*(k-step+1)<=(n-sum);i++)
	{
			dfs(step+1,i,sum+i);
	}
}
int main()
{  
	cin>>n>>k;
	dfs(1,1,0);
	cout<<ans;
	return 0;
}
