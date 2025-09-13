#include<bits/stdc++.h>
using namespace std;
const int maxm = 100010, maxn =100010;
int m, n;
int w[maxn], c[maxn];
int f[maxm]; 
int main()
{
	while(cin>>n)
	{        //背包容量m和物品数量n
	  	memset(f,0,sizeof(f));
   		for(int i=1;i<=n;i++)
        	scanf("%d%d",&w[i],&c[i]); 
		cin>>m; 
    	for (int i=1;i<=n;i++)             //设f(v)表示重量不超过v公斤的最大价值
        for (int v=0;v<=m;v++)
		{
		  	if(v-c[i]>=0)
			{
				f[v] = max(f[v-c[i]]+w[i], f[v]);
			}
			//是正序 因为塞过了还可以再塞            
        }        
    	printf("%d\n",f[m]); 
	}
                         
    return 0;
}
