#include<bits/stdc++.h>
using namespace std;
int a[110],b[110],dp[110][110];
int main()
{
    int i,j,l,n,m,s,k,sum;
    while(scanf("%d%d%d%d",&n,&m,&k,&s)!=EOF)
    {
    	sum=-1;
        memset(dp,0,sizeof(dp));
        for(i=1;i<=k;i++)
            scanf("%d%d",&a[i],&b[i]);
        for(i=1;i<=k;i++)//怪的种类，把每种怪都跑一遍 
            for(j=1;j<=s;j++)//怪的数量 
                for(l=b[i];l<=m;l++)//忍耐度 
                	dp[j][l]=max(dp[j][l],dp[j-1][l-b[i]]+a[i]);
        for(i=1;i<=m;i++)
        	if(dp[s][i]>=n)//上限为s忍耐度为i时所获得的经验值 
        	{
        		sum=m-i;
        		break;
			}
        printf("%d\n",sum);
    }
    return 0;
}
