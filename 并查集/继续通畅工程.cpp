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
	scanf("%d",&N);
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
				int xx,yy,ww,flag;
				scanf("%d%d%d%d",&xx,&yy,&ww,&flag);
				if(flag==1)
				{
					mergel(find(xx),find(yy));
					continue;
				}
				qaq[qwq].x=xx;
				qaq[qwq].y=yy;
				qaq[qwq].w=ww;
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
		printf("%d\n",sum);
		scanf("%d",&N);	
	}
	return 0;
}
