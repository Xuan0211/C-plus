#include <iostream>
#include <cstdio>
#include <string>
using namespace std;
int mp[1005][1005],n,m,p,cost[1005],dp[1005],ans,t; 
int main(){
    cin>>n>>m>>p;
    for(int i=1;i<=n;++i){
        for(int j=1;j<=m;++j){
            cin>>mp[i][j];
        }
    }
    for(int i=1;i<=n;++i){
        scanf("%d",&cost[i]);
    }
    for(int i=1;i<=m;++i){
        dp[i] = -100000000;
    }
    for(int i=1;i<=m;++i){
        for(int j=1;j<=n;++j){
            ans = -cost[j]+dp[i-1]; 
            for(int k=0;k<p&&i+k<=m;++k){
                t = j+k > n ? ((j+k)%n) : j+k;
                ans += mp[t][i+k];
                dp[i+k] = dp[i+k] > ans ? dp[i+k] : ans;
            }
        }
    }
    printf("%d\n",dp[m]);
    return 0;
}
