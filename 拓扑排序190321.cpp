#include<bits/stdc++.h>
using namespace std;
bool g[11000][11000]={0};
int w[11000]={0};
int N;
int ans[11000];
int qaq=0;
int enm[11000]={0};
int d[11000]={0};
void tuopu()
{
	for(int i=1;i<=N;i++)
	{
		int tt;
		for(int j=1;j<=N;j++)
		{
			if(w[j]==0)
			{
				tt=j;
				//ans[qaq]=j;
			//	qaq++;
				w[j]=-1;
				break;				
			}
		}
		for(int j=1;j<=N;j++)
		{
			if(g[tt][j]==1)
			{
				w[j]--;
				enm[j]=max(enm[j],d[j]+enm[tt]);
			}
		}
	}
	return;
}
int main()
{
	cin>>N;
	for(int i=1;i<=N;i++)
	{
		int xx,ww,yy;
		cin>>xx>>ww;
		d[xx]=ww;
		while(cin>>yy)
		{
			if(yy==0)
			{
				break;
			} 
			else
			{
				g[yy][xx]=1;
				w[xx]++;				
			}
		} 
	}
	for(int i=1;i<=N;i++)
	{
		if(w[i]==0)
		{
			enm[i]=d[i];			
		}
	}
	tuopu();
	int ans1=0;
	for(int i=1;i<=N;i++)
	{
		ans1=max(ans1,enm[i]);
	}
	cout<<ans1<<endl;
/*	for(int i=0;i<qaq;i++)
	{
		cout<<ans[i]<<endl;
	}*/
	return 0;
}
