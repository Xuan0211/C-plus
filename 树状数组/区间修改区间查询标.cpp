#include<iostream>
#include<cstdio>
#define lb(x) x&-x
#define maxn 1000000
#define in(x) scanf("%d",&x)
#define in3(x,y,z) scanf("%d%d%d",&x,&y,&z)
using namespace std;
long long int a[maxn],c1[maxn],c2[maxn],n,m,val,x,y,temp;

void update(long long int *q,int x,int val) 
{
    while(x<=n) 
    {
        q[x]+=val;
        x+=lb(x);
    }
}

long long int getsum(long long int *q,int x) 
{
    long long int ans=0;
    while(x) 
    {
        ans+=q[x];
        x-=lb(x);
    }
    return ans;
}

long long int sum(int x) 
{
    long long int ans1,ans2;
    ans1=x*getsum(c1,x);
    ans2=getsum(c2,x);
    return ans1-ans2;
}

long long int inquire(int x,int y)
{
    long long int ans1,ans2;
    ans1=sum(y);
    ans2=sum(x-1);
    return ans1-ans2;
}

main() {
    in(n);
    in(m);
    for(int i=1; i<=n; i++) 
    {
        in(a[i]);
        update(c1,i,a[i]-a[i-1]);
        update(c2,i,(i-1)*(a[i]-a[i-1]));
    }
    for(int i=1; i<=m; i++) 
    {
        in(temp);
        if(temp==1) 
        {
            in3(x,y,val);
            update(c1,x,val);
            update(c1,y+1,-val);
            update(c2,x,(x-1)*val);
            update(c2,y+1,-y*val);

        }
        else
        {
            in(x);
            in(y);
            printf("%lld\n",inquire(x,y));
        }
    }
}
