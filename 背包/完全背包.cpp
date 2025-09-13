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
        scanf("%d%d",&w[i],&c[i]);  
    for (int i=1; i <= n; i++)             //设f(v)表示重量不超过v公斤的最大价值
        for (int v = 0; v <= m; v++)
		{
		  	if(v-w[i]>=0)
			{
				f[v] = max(f[v-w[i]]+c[i], f[v]);
			}
			//是正序 因为塞过了还可以再塞            
        }
    printf("max=%d\n",f[m]);                      
    return 0;
}
