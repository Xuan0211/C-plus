#include <bits/stdc++.h>
#define INF 0x3f3f3f
using namespace std;
int n;
int g[1510][1510];
int f[1510][3];
int in[1510];//记录入度 
int w[1510];
int flag[1510];
void search(int u)
{
	if(flag[u]) return;
	for(int j=1;j<=n;j++)
	{
		if(g[u][j]==1)
		{
			search(j);//先把儿子要求的值先求了
			f[u][0]+=min(f[j][1],f[j][2]);
			f[u][2]+=min(f[j][0],min(f[j][1],f[j][2])); 
		}
	}
	for(int k=1;k<=n;k++)
	{
		if(g[u][k]==1)
		{
			f[u][1]=min(f[u][1],f[k][2]+f[u][0]-min(f[k][1],f[k][2]));	
		} 	
	}
	flag[u]=1;
	return;
}
int main()
{
	memset(g,0,sizeof(g));
	memset(f,0,sizeof(f));
	memset(in,0,sizeof(in));
	memset(w,0,sizeof(w));
	memset(flag,0,sizeof(flag));
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int k,m;
		cin>>k;
		cin>>w[k]>>m;
		//输入树 其实当图来存了呢 
		for(int j=1;j<=m;j++)
		{
			int t;
			cin>>t;
			g[k][t]=1;
			in[t]++;//记录入度 这是为了后面求根方便做的 
		//	g[t][k]=1; //存的是单向图 
		}
	}
	//初始化base case 
	for(int i=1;i<=n;i++)
	{
		f[i][0]=0;
		f[i][1]=INF;
		f[i][2]=w[i]; 
	}
	int r=1;
	while(in[r]) r++;//找根
	search(r);
	cout<<min(f[r][1],f[r][2]);
	return 0;
} 
