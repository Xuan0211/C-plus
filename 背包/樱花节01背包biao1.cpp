#include<bits/stdc++.h>
using namespace std;
const int maxm = 10000010, maxn =1000010;
int m, n;
int w[maxn], c[maxn];
int f[maxm]; 
int main()
{
    scanf("%d%d",&m, &n);           //背包容量m和物品数量n
    for (int i=1; i <= n; i++)
        scanf("%d",&w[i]); 
	for (int i=1; i <= n; i++)
    	scanf("%d",&c[i]);    
    for (int i=1; i <= n; i++)             //设f(v)表示重量不超过v公斤的最大价值
        for (int v = m; v >= w[i]; v--)  //注意是逆序 已经塞过自己了不能在塞所以倒着来 只塞一边 
            f[v] = max(f[v-w[i]]+c[i], f[v]);
    printf("%d\n",f[m]);                      
    return 0;
}
