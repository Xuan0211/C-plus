#include<bits/stdc++.h>
using namespace std;	
long long int L,N,C,T,VR,VT1,VT2;
long long int p[110];
double time(long long int n)
{
	double ans=0;
	if(C>n)
	{
		ans=n*1.0/VT1;
	}
	else
	{
		ans=C*1.0/VT1+(n-C)*1.0/VT2;
	}
	return ans;
}
int main()
{
	
	while(cin>>L>>N>>C>>T>>VR>>VT1>>VT2)
	{
		double dp[110];
		dp[0]=0;
		for(int i=1;i<=N;i++)
		{
			cin>>p[i];
		}
		for(int i=1;i<=N;i++)
		{
			dp[i]=2000000010;
		}
		p[N+1]=L;		
		for(int i=2;i<=N+1;i++)
		{
			dp[1]=time(p[i]);
			for(int j=0;j<i;j++)
			{
				double ans;
				if(j==0)
				{
					if(C>p[i])
					{
						ans=p[i]*1.0/VT1;
					}
					else
					{
						ans=C*1.0/VT1+(p[i]-C)*1.0/VT2;
					}
					
				}
				else
				{
					if(C>p[i]-p[j])
					{
						ans=(p[i]-p[j])*1.0/VT1+T;
					}
					else
					{
						ans=C*1.0/VT1+((p[i]-p[j])-C)*1.0/VT2+T;
					}
				}
				dp[i]=min(dp[i],dp[j]+ans);
			}
		}
	//	cout<<dp[N+1]<<endl;
		if(dp[N+1]>L*1.0/VR)
		{
			cout<<"Good job,rabbit!"<<endl;
		}
		else
		{
			cout<<"What a pity rabbit!"<<endl;
		}
	}
	return 0;
}
