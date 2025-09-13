#include<bits/stdc++.h>
using namespace std;
#define INF 1001000
int M,N;
int a[INF];
int f[INF][31];
int F[INF][31];
int LOG[INF];
int main()
{
	scanf("%d%d",&N,&M);
	LOG[0]=-1;
	for(int i=1;i<=N;i++)
	{
		//cout<<11111;
		scanf("%d",&a[i]);
		f[i][0]=a[i];
		F[i][0]=a[i];
		LOG[i]=LOG[i>>1]+1;		
	}
	for(int j=1;j<=30;j++)
	{
		for(int i=1;i+(1<<j)-1<=N;i++)
		{
			
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
			F[i][j]=min(F[i][j-1],F[i+(1<<j-1)][j-1]);
		}
	}
	for(int i=1;i<=N-M+1;i++)
	{
		int I,J;
		I=i;
		J=i+M-1;
	//	scanf("%d%d",&I,&J);
	//	int t;
	//	t=max(f[I][LOG[J-I+1]],f[J-(1<<LOG[J-I+1]+1)][LOG[J-I+1]]);
		printf("%d ",max(f[I][LOG[J-I+1]],f[J-(1<<LOG[J-I+1])+1][LOG[J-I+1]]));
		printf("%d\n",min(F[I][LOG[J-I+1]],F[J-(1<<LOG[J-I+1])+1][LOG[J-I+1]]));		
	}
	return 0;
}
