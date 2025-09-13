#include<bits/stdc++.h>
using namespace std;
int M,N;
struct node
{
	int r;
	int deep;
}SET[1010];
int search(int i,int j)
{
	int r=i;
	if(SET[r].r==r)
	{
		
	}
	if(SET[r].r!=r)
	{
		search(SET[r].r);
		r=SET[r].r;
		deep++;
	}
}
void prin(int i,int j)
{
	if(SET[i]!=i)
	{
		prin(SET[i]);		
	}
	cout<<i<<" ";	
} 
int main()
{
	cin>>N;
	for(int i=1;i<=N;i++)
	{
		SET[i].r=i;
		SET[i].deep=1;
	}
	for(int t=1;t<=N;t++)
	{
		int tt;
		cin>>tt;
		while(tt!=0)
		{	
			SET[tt].r=t;
			cin>>tt;	
		}	
	}
	int MAX=0;
	int maxx=1;
	for(int i=1;i<=N;i++)
	{	
		search(i,SET[i]);
	}
	for(int i=1;i<=N;i++)
	{
		if(MAX<search(i))
		{			
			MAX=search(i);
			maxx=i;
		}
	}
	prin(maxx);
	return 0;
}
