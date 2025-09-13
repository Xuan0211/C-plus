#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 300005
using namespace std;
int n;
int in[MAXN];
int S[MAXN],E[MAXN],dp[MAXN];
int a[MAXN];
int T;
int main()
{
 // scanf("%d",&T);
  //cin>>T;
  T=1;
  while(T--)
  {
    memset(dp,0,sizeof(dp));
    memset(S,0,sizeof(S));
    memset(E,0,sizeof(E));
    memset(in,0,sizeof(in));
    int sum=0;
    int ans=0;
    scanf("%d",&n);
    //cin>>n;
  //  fill(in,in+MAXN,0);
  //  fill(S,S+MAXN,0);
  //  fill(E,E+MAXN,0);
  //  fill(a,a+n+1,0);
    for(int i=1;i<=n;i++)
    {
      int t;
      scanf("%d",&t);
      //cin>>t;
      if(in[t]==0)
      {
        in[t]=1;
        sum++;
        a[sum]=t;
        S[t]=i;
      }
      E[t]=i;
    }
    sort(a+1,a+sum+1);
  //  fill(dp,dp+sum+1,0);
    dp[1]=1;
    for(int i=2;i<=sum;i++)
    {
      if(E[a[i-1]]<S[a[i]])
      {
        dp[i]=dp[i-1]+1;
      }
      else
      {
        dp[i]=1;
      }
      ans=max(ans,dp[i]);
    }
    printf("%d\n",sum-ans);
  //  cout<<sum-ans<<endl;
  }
  
  return 0;
}
