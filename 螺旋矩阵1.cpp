#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,x,y,b=1,q=-1;
    cin>>n>>x>>y;
    for(int i=2,j=2,ii=n-1,jj=n-1,k=1;i<=n/2+n%2;i++,j++,ii--,jj--,k++)
	{
        if(x<i||x>ii||y<j||y>jj)
        {
            q=k;
            break;
        }
        b+=((ii+1)-(i-1)+1)*((jj+1)-(j-1)+1)-(ii-i+1)*(jj-j+1);
    }
    if(q==-1) q=n/2+n%2;
    if(x==q&&y==q)
    {
        cout<<b;
        return 0;
    }
    int i=q,j=q+1;
    while(i!=q||j!=q)
    {
        b++;
        if(x==i&&y==j)
        {
            cout<<b;
            return 0;
        }
        if(j+1<=n-q+1&&i==q)
        {
            j++;
        }
        else if(i+1<=n-q+1&&j==n-q+1)
        {
            i++;
        }
        else if(j-1>=q&&i==n-q+1)
        {
            j--;
        }
        else if(i-1>=q&&j==q)
        {
            i--;
        }
    }
    return 0;
}
