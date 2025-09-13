#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
struct node{
	int num;
	int g;
}; 
node a[5050];
int cmp(node a,node b)
{
	if(a.g<b.g)
		return 0;
	else if(a.g>b.g)
			return 1;
	else if(a.num>b.num)
		return 0;
		return 1;
}

int main()
{

	int n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].num>>a[i].g;
	}
//	cout<<"_____________";
	sort(a,a+n,cmp);
	int ans;
	ans=m*1.5;
	int line;
	line=a[ans-1].g;
	int qaq=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].g<line)
			break;
		qaq++;		
	}
	cout<<line<<"  "<<qaq<<endl;
	for(int i=0;i<qaq;i++)
	{
		cout<<a[i].num<<"  "<<a[i].g<<endl;
	}
	return 0;
}
 
