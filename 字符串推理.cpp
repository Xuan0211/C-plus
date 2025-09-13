#include <bits/stdc++.h>
using namespace std;
int head[2500];
bool visit[2500];//里面有数字了 
bool visit1[2500];//还没有被更新过 
char mapp[2500];
struct node
{
	//char w;
	int next,w;//to 是前面的入节点 next 是后面的箭头	
}f[1001000]; 
int n,a,b,q;
int qaq=1;
void add(int a,int b)
{
	//建立A后面的尾巴  
	f[qaq].next=head[a];
	f[qaq].w=b;
	head[a]=qaq;
	qaq++; 
	f[qaq].next=head[b];
	f[qaq].w=a;
	head[b]=qaq;
	qaq++; 
}
int main()
{
	memset(visit,0,sizeof(visit));
	memset(visit1,0,sizeof(visit1));
	cin>>n>>a>>b>>q;
	for(int i=1;i<=a;i++)
	{
		int t;
		cin>>t;
		cin>>mapp[t];
		visit[t]=1;
	}
	for(int i=1;i<=n;i++)
	{
		head[i]=-1;
	}
	int t1,t2,tt1,tt2;
	if(b!=0)
		cin>>t1>>t2;
	for(int i=2;i<=b;i++)
	{
		cin>>tt1>>tt2;
		if(t2==0)
		{
			t1=tt1;
			t2=tt2;
			continue;
		}
		else//依次建立 t1+i -tt1  ==  t2+i 
		{
			for(int j=t1;j<tt1;j++)
			{
				add(j,t2+j-t1);
			}
			t1=tt1;
			t2=tt2;
			continue;
		}
	}
	if(t2!=0)
	for(int j=t1;j<=n;j++)
	{
		add(j,t2+j-t1);
	}
//	cout<<1;
	int flag=1;
	while(flag)
	{
		flag=0;
		for(int i=1;i<=n;i++)
		{
			if(visit[i]==1&&visit1[i]==0)
			{
				flag=1;
				int nn=head[i];
				while(nn!=-1)
				{
					visit[f[nn].w]=1;
					mapp[f[nn].w]=mapp[i];
					nn=f[nn].next;
				}
				visit1[i]=1;
			}
		}
	}
	int qwq;
	int ans[1100];
//	for(int i=1;i<=n;i++)
//	{
//		cout<<mapp[i];
	//}
//	cout<<endl;
	for(int i=1;i<=q;i++)
	{
		cin>>ans[i];
	}
	for(int i=1;i<=q;i++)
	{
		if(visit[ans[i]]!=0)
		{
			cout<<mapp[ans[i]];
		}
		else
		{
			cout<<"?";
		}
	}
	return 0;
}
