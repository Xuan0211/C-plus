#include <bits/stdc++.h>
#define maxn 32780
using namespace std;
//先结束的先安排
struct node
{
  int s;
  int e;
 }in[1005];
bool cmp(struct node a,struct node b)
{
  if(a.e<b.e)
    return true;
  else
    return false;
}
int main()
{
  int n;
  cin>>n;
  for(int i=1;i<=n;i++)
  {
    cin>>in[i].s>>in[i].e;
  }
  sort(in+1,in+n+1,cmp);

  int sum=1;
  int tmp=in[1].e;
	for(int i=2;i<=n;i++)
	{
		if(in[i].s>=tmp)
		{
			sum++;
			tmp=in[i].e;
		}
	}
 
  cout<<sum;
  return 0;
}