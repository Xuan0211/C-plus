#include<bits/stdc++.h>
using namespace std;
int m,N;
int sg[10010];

void SG(int n)
{
    for(int i=1;i<=n;i++)
	{	
		int visit[10010];
        memset(visit,0,sizeof(visit));
        for(int j=1;j<=min(m,i);j++)
        {
            visit[sg[i-j]]=1;
        }
        for(int k=0;k<=i;k++)
        {
            if(visit[k]==0)
            {
                sg[i]=k;
                break;
            }
        }
    }
}
int main()
{
	int c;
	cin>>c;
	for(int i=1;i<=c;i++)
	{
		cin>>N>>m;
		SG(N);
		if(sg[N]!=0)
		{
			cout<<"Grass"<<endl;
		}
		else	
			cout<<"Rabbit"<<endl;
	}
	return 0;
}
