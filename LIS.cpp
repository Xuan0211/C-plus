#include <bits/stdc++.h>
using namespace std;
int main()
{
	int dp[2550];
	int nums[]={10,9,2,5,3,7,101,18};
	for(int i=0;i<=2500;i++)
	{
		dp[i]=1;
	}
	int ans=1;
	for(int i=0;i<sizeof(nums);i++)
	{
		for(int j=0;j<i;j++)
		{
			if(nums[j]<nums[i])	dp[i]=max(dp[i],dp[j]+1);
		}
		ans=max(ans,dp[i]);
		//cout<<dp[i]<<endl;
	}
	cout<<ans;
	return 0;
 } 
