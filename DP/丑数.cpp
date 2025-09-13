#include<bits/stdc++.h>
using namespace std;
int main()
{
	long long int dp[6000];
	dp[1]=1;
	int num2=1,num3=1,num5=1,num7=1;
	for(int i=2;i<=5842;i++)
	{
		dp[i]=2000000010;
		int t;
		if(dp[i]>dp[num2]*2)
		{
			t=2;
			dp[i]=dp[num2]*2;
		}
		if(dp[i]>dp[num3]*3)
		{
			t=3;
			dp[i]=dp[num3]*3;
		}
		if(dp[i]>dp[num5]*5)
		{
			t=5;
			dp[i]=dp[num5]*5;
		}
		if(dp[i]>dp[num7]*7)
		{
			t=7;
			dp[i]=dp[num7]*7;
		}
		if(dp[i]==dp[num2]*2)
		{
			num2++;
		}
		if(dp[i]==dp[num3]*3)
		{
			num3++;
		}
		if(dp[i]==dp[num5]*5)
		{
			num5++;
		}
		if(dp[i]==dp[num7]*7)
		{
			num7++;
		}
	}
	int n;
	cin>>n;
	while(n!=0)
	{
		cout<<dp[n]<<endl;
		cin>>n;
	}
	return 0;
} 
