#include<bits/stdc++.h>
using namespace std;
int M,N;
int SET[1010];
int ans=-1;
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
		cin>>M;
		for(int i=1;i<=N;i++)
		{
			SET[i]=i;			
		}
		for(int i=1;i<=M;i++)
		{
			int xx,yy;
			cin>>xx>>yy;
			mergel(xx,yy);
		}
		for(int i=1;i<=N;i++)
		{
			if(SET[i]==i)
			{
				ans++;
			}
		}
		cout<<ans<<endl;
		ans=-1;	
		cin>>N;	
	}
	return 0;
}
