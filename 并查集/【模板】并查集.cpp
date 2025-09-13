#include <bits/stdc++.h>
using namespace std;
int N,M;
int sett[11000];
int find(int k)
{
	if(sett[k]==k)	return k;
	return sett[k]=find(sett[k]);
}
void merge(int a,int b)
{
	int xx,yy;
	xx=find(a);
	yy=find(b);
	if(xx!=yy)
	{
		sett[xx]=yy;
	}
	return;
}
int main()
{
	cin>>N>>M;
	for(int i=1;i<=N;i++)
	{
		sett[i]=i;
	}
	for(int i=1;i<=M;i++)
	{
		int z,x,y;
		cin>>z>>x>>y;
		if(z==1)
		{
			merge(x,y);
		}
		if(z==2)
		{
			int t1;
			int t2;
			t1=find(x);
			t2=find(y);
			if(t1!=t2)
			{
				cout<<"N"<<endl;
			}
			else
			{
				cout<<"Y"<<endl;
			}
		}
	}
	return 0;
}
