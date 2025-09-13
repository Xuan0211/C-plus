#include<bits/stdc++.h>
using namespace std;
 struct node
 {
 	int x;
 	int y;
 	int w;
 }qaq[10010];
 cmp(node a,node b)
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
		SET[xx]=SET[yy];
	}
}
int main()
{
	cin>>N;
	while(N!=0)
	{
		int qwq=1;
		int sum=0;
		for(int i=1;i<=N;i++)
		{
			SET[i]=i;			
		}
		for(int i=1;i<N;i++)
		{
			for(int j=i+1;j<=N;j++)
			{
				cin>>qaq[qwq].x>>qaq[qwq].y>>qaq[qwq].w;
				qwq++;			
			} 
		}
		sort(qaq+1,qaq+qwq,cmp);
		for(int i=1;i<qwq;i++)
		{
			if(find(qaq[i].x)!=find(qaq[i].y))
			{
				mergel(qaq[i].x,qaq[i].y);
				sum+=qaq[i].w;				
			}
		}
		cout<<sum<<endl;
		cin>>N;	
	}
	return 0;
}
