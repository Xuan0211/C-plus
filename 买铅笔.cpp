#include<cstdio>
#include<iostream>
#include<string.h>
using namespace std;
int main()
{
    int n,m,ans=900000000,x,y;
    cin>>n;
    for(int i=1;i<=3;i++) {
        cin>>x>>y;
        m=n/x;
        if(n%x) m++;
        ans=min(ans,m*y);
    }
    cout<<ans;
    return 0;
}
