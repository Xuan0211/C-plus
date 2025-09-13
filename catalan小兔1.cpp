#include<bits/stdc++.h>
using namespace std;
int n;
long long int a[40][40];
int main()
{
	cin>>n;
	long long int qaq=0;
	while(n!=-1)
	{
		qaq++;
		for(int i=1;i<=n;i++)
		{
			a[0][i]=1;
		}
		a[1][1]=1;
		for(int i=2;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				a[j][i]=a[j-1][i]+a[j][i-1];
			}
		}
//		for(int i=0;i<=n;i++)
//		{
	//		for(int j=1;j<=n;j++)
	////		{
	//			cout<<a[i][j]<<" ";
	//		}
	//			cout<<endl;
	//	}
	//	cout<<a[3][3];
		printf("%lld %d %lld\n",qaq,n,a[n][n]*2);
	//	cout<<qaq<<" "<<n<<" "<<a[n]*2<<endl;
		cin>>n;
	}
	return 0;
}
