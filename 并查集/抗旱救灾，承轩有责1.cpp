#include<bits/stdc++.h>
using namespace std;
int M,N;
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
	while(cin>>N>>M)
	{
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
		int ans=0;
		for(int i=1;i<=N;i++)
		{
			if(find(i)!=find(0))
			{
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
