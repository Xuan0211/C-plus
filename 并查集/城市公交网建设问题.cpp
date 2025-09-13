#include<bits/stdc++.h>
using namespace std;
struct node
 {
 	int x;
 	int y;
 	int w;
 }qaq[10010];
bool cmp(node a,node b)
 {
 	return a.w<b.w;
 }
int N;
int SET[1010];
int find(int x)
{
	int r;
	r=x;
	while(SET[r]!=r)
		r=SET[r];
	return r;
}
int mergel(int a,int b)
{
	int xx,yy;
	xx=find(a);
	yy=find(b);
	if(xx!=yy)
	{
		SET[xx]=yy;
	}
	return 0;
}
int main()
{	
	int E;
	cin>>N>>E;
	int sum=0;
	for(int i=1;i<=N;i++)
	{
		SET[i]=i;			
	}
	for(int i=1;i<=E;i++)
	{
		cin>>qaq[i].x>>qaq[i].y>>qaq[i].w;		
	}
	sort(qaq+1,qaq+E+1,cmp);
	for(int i=1;i<=E;i++)
	{
		if(find(qaq[i].x)!=find(qaq[i].y))
		{
			mergel(qaq[i].x,qaq[i].y);
			cout<<qaq[i].x<<"  "<<qaq[i].y<<endl;
			sum+=qaq[i].w;				
		}
	}
	return 0;
}
