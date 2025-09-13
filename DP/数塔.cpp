#include<bits/stdc++.h>
using namespace std;
int main()
{
	long long int f[110][110];
	int C;
	cin>>C;
	while(C--)
	{
		memset(f,0,sizeof(f));
		int n;
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				cin>>f[i][j];
			}
		}
		for(int i=n;i>=1;i--)
		{
			for(int j=1;j<i;j++)
			{
				f[i-1][j]+=max(f[i][j],f[i][j+1]);
			}
		}
		cout<<f[1][1]<<endl;
	}	
	return 0;
}
