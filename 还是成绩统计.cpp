#include<bits/stdc++.h>
using namespace std;
int f[61];
int main()
{
	int n;
	cin>>n;
	while(n>0)
	{
		n--;
		double S;
		cin>>S;
		double he=0;			
		for(int i=1;i<=S;i++)
		{
			cin>>f[i];	
			he+=f[i];
		}
		double ans;
		ans=he/S;
		double ans1;
		ans1=0;
		for(int i=1;i<=S;i++)
		{
			if(f[i]>ans)
			{
				ans1+=f[i]-ans;
			}
			else
			{
				ans1+=ans-f[i];
			}
		}
		printf("%.2lf %.2lf\n",ans,ans1);
		
	}	
	return 0;
}
