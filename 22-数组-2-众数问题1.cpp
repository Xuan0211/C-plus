#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 50010
using namespace std;

int main()
{
	int n;
	scanf("%d",&n);
	int in[MAXN];
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&in[i]);
	}
	int maxx=0;
	for(int i=1;i<=n;i++)
	{
		int nowans=0;
		for(int j=1;j<=MAXN;j++)
		{
			if(in[i]==j)
			{
				nowans++;
			}
		}
		maxx=max(maxx,nowans);
	}
	printf("%d",maxx);
	return 0;
}
