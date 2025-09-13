#include<bits/stdc++.h>
using namespace std;
int n;
double a[40];
int main()
{
	cin>>n;
	long long int qaq=0;
	while(n!=-1)
	{
		qaq++;
		a[0]=1;
		a[1]=1;
		for(int i=2;i<=n;i++)
		{
			double t;
			t=1.0;
			t=1.0/(i*1.0+1)*1.0;
			t=t*(4*i*1.0-2)*1.0;
			a[i]=t*a[i-1];
		}
		printf("%lld %d %.0f\n",qaq,n,a[n]*2);
	//	cout<<qaq<<" "<<n<<" "<<a[n]*2<<endl;
		cin>>n;
	}
	return 0;
}
