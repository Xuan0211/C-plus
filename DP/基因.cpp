#include<bits/stdc++.h>
using namespace std;
int value(char a,char b)
{
	int num1,num2;
	if(a=='A')
	{
		num1=1;
	}
	if(a=='C')
	{
		num1=2;
	}
	if(a=='G')
	{
		num1=3;
	}
	if(a=='T')
	{
		num1=4;
	}
	if(a=='-')
	{
		num1=5;
	}
	if(b=='A')
	{
		num1=1;
	}
	if(b=='C')
	{
		num1=2;
	}
	if(b=='G')
	{
		num1=3;
	}
	if(b=='T')
	{
		num1=4;
	}
	if(b=='-')
	{
		num1=5;
	}
	int w[6][6]={0,0,0,0,0,0,0,5,-1,-2,-1,-3,0,-1,5,-3,-2,-4,0,-2,-3,5,-2,-2,0,-1,-2,-2,5,-1,0,-3,-4,-2,-1,1e9};
	return w[num1][num2];
}
int main()
{
	int T;
	cin>>T;
	while(T--)
	{	
		int dp[110][110];
		dp[0][0]=0;
		int l1,l2;string s1,s2;
		cin>>l1>>s1;
		cin>>l2>>s2;
		for(int i=1;i<l1;i++)
		{
			for(int j=1;j<l2;j++)
			{
				cout<<1;
				dp[i][j]=max(dp[i-1][j-1]+value(s1[i-1],s2[j-1]),max(dp[i][j-1]+value(s1[i-1],'-'),dp[i-1][j]+value(s2[j-1],'-')));
			}
		}
		cout<<dp[l1][l2]<<endl;
	}
	return 0;	
} 
