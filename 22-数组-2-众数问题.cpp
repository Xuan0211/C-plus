#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 100010
using namespace std;

int main()
{
	int n; // 共有n个数	
	int hash[MAXN]; // 计算每个数的数量
	memset(hash, 0, sizeof(hash));// 初始化hash数组，使其全部置零
	scanf("%d", &n);
	int maxx = 0; // 利用maxx记录出现次数最多的数字
	int ans = 0;
	for (int i = 1; i <= n; i++)
	{
		int t;
		scanf("%d", &t);
		hash[t]++;
		if (maxx < hash[t])
		{
			maxx = hash[t];
			ans = t;
		}
	}
	printf("%d\n%d", ans, maxx);
	return 0;
}