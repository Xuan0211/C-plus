#include<bits/stdc++.h>
using namespace std;
struct node
	{
		string name;
		int c;
		int s;	
	}a[1010];
bool cmp(node a,node b)
{
	if(a.c!=b.c)
	{ 
		return a.c<b.c;
	}
	else 
	{
		return a.s>b.s;
	}
}

int main()
{
	int C;
	cin>>C;
	for(int i=1;i<=C;i++)
	{
		int N;
		cin>>N;
		int M;
		cin>>M;
		for(int j=1;j<=N;j++)
		{
			cin>>a[j].name>>a[j].c>>a[j].s;
		}
		sort(a+1,a+N+1,cmp);
		for(int j=N;j>=N-M+1;j--)
		{
			cout<<a[j].name<<" "<<a[j].c<<" "<<a[j].s<<endl;
		}
		cout<<endl;
	}
	return 0;
}
