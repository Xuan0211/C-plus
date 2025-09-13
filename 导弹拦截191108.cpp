#include <iostream>
#include <cstdio>
#include <string>
#include<bits/stdc++.h>
using namespace std;
struct node
{
    int dis1,dis2;
};
node d[100005];
bool cmp(node x,node y)
{
  if(x.dis1>y.dis1)
  	return 0;
	else return 1;
}
int main()
{   
	
//	freopen("missile.in","r",stdin);
//	freopen("missile.out","w",stdout);
    int n,x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    cin>>n;
    for(int i=1;i<=n;++i)
    {
        int x,y;
        cin>>x>>y;
        d[i].dis1=(x-x1)*(x-x1)+(y-y1)*(y-y1);
        d[i].dis2=(x-x2)*(x-x2)+(y-y2)*(y-y2);
    }
    sort(d+1,d+n+1,cmp);
    int r2=0; 
    int ans=d[n].dis1; 
    for(int i=n-1;i>=1;--i)
    {
        if(r2<d[i+1].dis2) 
			r2=d[i+1].dis2;
        ans=min(ans,d[i].dis1+r2);
    }
    cout<<ans<<endl;
    return 0;
}
