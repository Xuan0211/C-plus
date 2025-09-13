#include<bits/stdc++.h>
using namespace std;
int a[6];
int in[6];
struct node
{
	int a[5];
	int b[5];
	int step;
	int father;
	char way;
}now,next,start,end;
queue <node> q;
int jc(int i)
{
	int ans=1;
	for(int t=i;t>1;t--)
	{
		ans*=t;
	}
	return ans;
}
int cantor()
{
	int ans=0;
	for(int i=8;i>=1;i--)
	{
		a[i]=in[i]-1;
		for(int j=8;j>i;j--)
		{
			if(in[j]<in[i])
				a[i]--;
		}
		int t;
		t=a[i]*jc(i-1);
		ans+=t;
	}
	return ans;
}
bfs()
{
	
}
int main()
{
	for(int i=1;i<=4;i++)
	{
		start.a[i]=i;
		cin>>end.a[i];
	}
	for(int i=1;i<=4;i++)
	{
		start.b[i]=i+4;
		cin>>end.b[i];
	}
	start.step=0;
	
	q.push(start);
	cout<<cantor();
	return 0;
}
