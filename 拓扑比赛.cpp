#include<bits/stdc++.h>
using namespace std;
int N,M;
int lose[550];
bool mapp[550][550];
void enm()
{
	for(int i=1;i<=N;i++)
	{
		int k=0;
		for(int j=1;j<=N;j++)
		{
			if(lose[j]==0)
			{
				k=j;
				lose[j]=-1;
				if(i!=N)
					cout<<j<<" ";
				else 
					cout<<j<<endl;
				break;
			}
		}
		for(int j=1;j<=N;j++)
		{
			if(mapp[k][j]==true)
			{
				lose[j]--;
			}
		}
	}
}
int main()
{
	while(cin>>N>>M)
	{
		memset(lose,0,sizeof(lose));
		memset(mapp,0,sizeof(mapp));
		for(int i=1;i<=M;i++)
		{
			int x,y;
			cin>>x>>y;
			if(!mapp[x][y])
			{
				mapp[x][y]=1;
				lose[y]++;
			}
			
		}
		enm();
		
	}
	return 0;
}

