#include<bits/stdc++.h>
#pragma GCC optimize(2)
using namespace std;
int N,M;
int lose[10050];
bool mapp[10050][10050];
int ans[10050];
int flag;
int qaq=0;
int sum;
bool visit[10050];
void enm()
{
	for(int i=1;i<=N-qaq;i++)
	{
	//	cout<<1;
		int k=0;
		for(int j=1;j<=N;j++)
		{
			if(lose[j]==0)
			{
				k=j;
				lose[j]=-1;
				ans[j]++;
				sum+=ans[j];
				break;
			}
		}
		if(k==0)
		{
			flag=0;
			break;
		}
		for(int j=1;j<=N;j++)
		{
			if(mapp[k][j]==true)
			{
				lose[j]--;
				ans[j]=max(ans[j],ans[k]);
			}
		}
	}
}
int main()
{
	while(scanf("%d%d",&N,&M)==2)
	{
		memset(lose,0,sizeof(lose));
		memset(mapp,0,sizeof(mapp));
		memset(ans,0,sizeof(ans));
		memset(visit,0,sizeof(visit));
		flag=1;
		qaq=0;
		sum=0;
		for(int i=1;i<=M;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
			if(!mapp[y][x])
			{
				mapp[y][x]=1;
				lose[x]++;
			}			
		}		
		for(int i=1;i<=N;i++)
		{
			if(lose[i]==0)
			{
				ans[i]=888;
				sum+=ans[i];
				//lose[i]=-1;
				qaq++;
			//	for(int j=1;j<=N;j++)
			//	{
			//		if(mapp[i][j]==true)
			//		{
			//			lose[j]--;
			//			ans[j]=max(ans[j],ans[i]);
			//		}
			//	}
			}			
		}	
		for(int i=1;i<=N;i++)
		{
			if(lose[i]==0&&!visit[i])
			{
				//ans[i]=888;
				//sum+=ans[i];
				lose[i]=-1;
				//qaq++;
				for(int j=1;j<=N;j++)
				{
					if(mapp[i][j]==true)
					{
					//	cout<<2;
						lose[j]--;
						ans[j]=max(ans[j],ans[i]);
						visit[j]=1;
					}
				}
			}			
		}
	//	cout<<"   ";
	//	for(int i=1;i<=N;i++)
	//	{
	//		cout<<lose[i];
	//	}	
	//	cout<<"  ";	
		enm();
		if(flag)
			printf("%d\n",sum);
		else
			printf("-1\n");
	}
	return 0;
}
