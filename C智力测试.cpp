#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 100010
using namespace std;
int main()
{
	int n;
	cin>>n;
	long long int pre=0;
	long long int t;
	long long int now=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&t);
		now=t*i;
		printf("%lld ",now-pre);
		pre=now;
	}
	return 0;
}
