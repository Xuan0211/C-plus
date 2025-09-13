#include <bits/stdc++.h>
#define maxn 2000010
#define INF 2000010
using namespace std;
struct node
{
    int l;
    int r;
    long long int val;
    int lazy;
} t[maxn];
char in[maxn];
void build(int x,int l,int r)
{
    t[x].l=l;
    t[x].r=r;
    if(l==r)
    {
     //   char c;
	//	scanf("%c",&c);
     //   cin>>c;
        t[x].val=in[l-1]-'0'-1;
    //  cin>>t[x].val;
        return;
    }
    int mid=(l+r)>>1;
    build(x<<1,l,mid);
    build((x<<1)|1,mid+1,r);
    t[x].val=t[x<<1].val+t[(x<<1)|1].val;
}
void pushdown(int x)
{
    if(t[x].lazy)
    {
        //1变0 0 变1 
        t[x<<1].lazy=(t[x<<1].lazy+1)%2;
        t[x<<1].val=t[x<<1].r-t[x<<1].l+1-t[x<<1].val;
        t[(x<<1)|1].lazy=(t[(x<<1)|1].lazy+1)%2;
        t[(x<<1)|1].val=t[(x<<1)|1].r-t[(x<<1)|1].l+1-t[(x<<1)|1].val;
        t[x].lazy=0;
    }
}
void update(int x,int l,int r)
{
    if(t[x].l==l&&t[x].r==r)
    {
        t[x].val=t[x].r-t[x].l+1-t[x].val;
        t[x].lazy=(t[x].lazy+1)%2;
        return;
    }
    pushdown(x);
    int mid=(t[x].r+t[x].l)>>1;
    if(r<=mid)
        update(x<<1,l,r);
    else if(l>mid)
        update((x<<1)|1,l,r);
    else
    {
        update(x<<1,l,mid);
        update((x<<1)|1,mid+1,r);
    }
    t[x].val=t[x<<1].val+t[(x<<1)|1].val;
}
long long int query(int x,int l,int r)
{
    if(t[x].l==l&&t[x].r==r)
    {
     
        return t[x].val;
    }
    pushdown(x);
    int mid=(t[x].r+t[x].l)>>1;
    if(r<=mid)
        return query(x<<1,l,r);
    else if(l>mid)
        return query((x<<1)|1,l,r);
        else return query(x<<1,l,mid)+query((x<<1)|1,mid+1,r);  
}
void prin(int x,int l,int r)
{
    if(l==r)
    {
        cout<<t[x].val;
        return;
    }
    int mid=(l+r)>>1;
    prin(x<<1,l,mid);
    prin((x<<1)|1,mid+1,r);
    return;
}
int main()
{
    int n,m;
	scanf("%d%d",&n,&m);
  //  cin>>n>>m;
	scanf("%s",&in);
    build(1,1,n);
 // cout<<"build finish~!"<<endl;
   for(int i=1;i<=m;i++)
    {
        int t,x,y;
		scanf("%d%d%d",&t,&x,&y);
        //cin>>t>>x>>y;
       if(t==1)
        {
            update(1,x,y);
       //   cout<<"update finish~!"<<endl;
             
        }
        else
        {
			printf("%d\n",query(1,x,y));
          //  cout<<query(1,x,y)<<endl;
        //  cout<<"query finish~!"<<endl;
        //  prin(1,1,n);
         // cout<<endl<<"prin finish~!"<<endl;
        }
    }
    return 0;
}