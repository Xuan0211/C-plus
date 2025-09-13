#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 2010
using namespace std;

int main()
{
	int W;
	cin>>W;
	int v[]={0,8,18,28,58,128,198,388};
	int w[]={0,1,6,28,88,198,328,648};
	int f[MAXN];
	memset(f,0,sizeof(f));
	for (int i = 1; i <= 7; i++)
		for (int l = W; l >= w[i]; l--)
			f[l] = max(f[l], f[l - w[i]] + v[i]);
	cout<<f[W]+W*10;
	return 0;
}
