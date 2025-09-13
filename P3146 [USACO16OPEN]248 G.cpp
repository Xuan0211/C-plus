#include <bits/stdc++.h>
#define maxn 3100  
#define INF 1001000  
using namespace std;
int n;
int in[maxn];
bool search(int x,int l,int r)
{
  if(l==r)
  {
    if(x==in[l])
    {
      return true;
    }
    else
    {
      return false;
    }
  }
  for(int i=l;i<r;i++)
  {
    if(search(x-1,l,i),search(x-1,i+1,r))//枚举断点 
    {
      return true;
    }
  }
  return false;
}

int main()
{
  cin>>n;
  int sum=0;
  for(int i=1;i<=n;i++)
  {
    cin>>in[i];
    sum+=in[i];
  }
  int maxx=0;
  //int flag=1;
  for(int i=1;i<=n;i++)
  {
    for(int j=i;j<=n;j++)
    {
      for(int k=1;k<=sum;k++)
      {
        if(search(k,i,j))
        {
          maxx=max(k,maxx);
          cout<<k<<i<<j<<endl;
        }
      }
    }
  }

  cout<<maxx;
  return 0;
}