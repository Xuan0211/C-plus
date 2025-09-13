#include<bits/stdc++.h>
using namespace std;
int N;
struct node
{
	int num;
	int a[110];
}son[1010];
int main()
{
	cin>>N;
	for(int i=1;i<=N;i++)
	{
		son[i].num=0;
	}
	for(int t=1;t<=N;t++)
	{
		int qaq=0;
		int tt;
		cin>>tt;
		while(tt!=0)
		{	
			qaq++;
			son[t].a[qaq]=tt;
			cin>>tt;	
		}
		son[t].num=qaq;	
	//	cout<<son[t].num<<endl;
	}
	int NB[110][110];
	int qwq=0;
	for(int i=1;i<=N;i++)
	{
		if(son[i].num==0)
		{	
			qwq++;		
			NB[1][qwq]=i;
		}
	}	
	int sum[110];
	memset(sum,0,sizeof(sum));
	sum[1]=qwq;
	for(int t=1;t<=N;t++)
	{
		for(int i=1;i<=sum[t];i++)
		{
			for(int j=sum[t]+1;j<=(son[NB[t][i]].num+sum[t]);j++)
			{
				NB[t+1][j]=son[NB[t][i]].a[j];
			}
		//	cout<<1;
			sum[t+1]+=son[NB[t][i]].num;
		}
		cout<<sum[t+1]<<endl;		
	}
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=sum[i];j++)
		{
			cout<<NB[i][j]<<" ";
		}
	}
	return 0;
}

