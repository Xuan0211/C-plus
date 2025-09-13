#include<bits/stdc++.h>
using namespace std;
int n,m;
int sg[1010];
int f[17];
void SG(int n)
{
    for(int i=1;i<=n;i++)
	{	
		int visit[1010];
        memset(visit,0,sizeof(visit));
        for(int j=1;f[j]<=i;j++)
        {
            visit[sg[i-f[j]]]=1;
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
	int p;
	f[1]=1,f[2]=2,f[3]=3,f[4]=5,f[5]=8,f[6]=13,f[7]=21,f[8]=34,f[9]=55,f[10]=89,f[11]=144,f[12]=233,f[13]=377,f[14]=610,f[15]=987,f[16]=10000;
	while(cin>>m>>n>>p)
	{
		if(m==0&&n==0&&p==0)
		{
			break;
		}
		
		int	ans;
		int MAX=max(m,n);
		int MAXX=max(MAX,p);
		SG(MAXX);
		ans=sg[m]^sg[n]^sg[p];
		if(ans!=0)
		{
			cout<<"Fibo"<<endl;
			continue;
		}
		cout<<"Nacci"<<endl;				
	}
	return 0;
}
