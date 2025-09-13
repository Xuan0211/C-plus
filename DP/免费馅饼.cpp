#include<bits/stdc++.h>
using namespace std;	
long long int f[100100][12];
int main()
{

	int n;
	scanf("%d",&n);
	//cin>>n;
	while(n!=0)
	{
		memset(f,0,sizeof(f));
		int maxx=0;
		for(int i=1;i<=n;i++)
		{			
			int a,b;
			scanf("%d%d",&a,&b);
			//cin>>a>>b;
			maxx=max(maxx,b);
			f[b][a]+=1;
		}
		for(int i=maxx;i>=1;i--)
		{
			for(int j=max(0,6-i);j<=min(10,4+i);j++)
			{
				f[i-1][j]+=max(f[i][j-1],max(f[i][j],f[i][j+1]));
			}
		}
		
		cout<<f[0][5]<<endl;
		cin>>n;
	}	
	return 0;
}
