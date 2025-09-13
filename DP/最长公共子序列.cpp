#include<bits/stdc++.h>
using namespace std;
long int dp[1000][1000];
int main()
{
	int l1,l2;
	string s1,s2;
	while(cin>>s1)
	{
		cin>>s2;
		l1=s1.length();
		l2=s2.length();
		dp[0][0]=0;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=l1;i++)
		{
			for(int j=1;j<=l2;j++)
			{
				if(s1[i-1]==s2[j-1])
				{
					dp[i][j]=dp[i-1][j-1]+1;
				}
				else
				{
					if(dp[i-1][j]>dp[i][j-1])
					{
						dp[i][j]=dp[i-1][j];
					}
					else
					{
						dp[i][j]=dp[i][j-1];
					}
				//	dp[i][j]=max{dp[i-1][j],dp[i][j-1]};
				}
			}
		}
		
		cout<<dp[l1][l2]<<endl;
	}
	return 0;
}
