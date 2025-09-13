#include <bits/stdc++.h>
#define INF 0x3f3f3f
using namespace std;
int in[1000][2];
int visit[1000];
int n,m;
int main()
{
	memset(visit,0,sizeof(visit));
	cout<<"输入所有的教室数量n"<<endl<<"n=";
	cin>>n; 
	cout<<"输入需要搬运的桌子数量m"<<endl<<"m=";
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		cout<<"输入第"<<i<<"张桌子的起始教室:s=";
		cin>>in[i][0];
		cout<<"输入第"<<i<<"张桌子的目标教室:e=";
		cin>>in[i][1];
	} 
	cout<<"----------------------"<<endl;
	int ans=0;
	while(1)
	{
		int minn=INF;
		int k=0;
		//找起点 
		for(int i=1;i<=m;i++)
		{
			if(!visit[i])
			{
				if(in[i][0]<minn)
				{
					minn=in[i][0];
					k=i;
				}
			}
		}
		//出口，也就是所有桌子都被搬了 
		if(k==0) 
		{
			break;
		}
		visit[k]=1;
		cout<<in[k][0]<<"->"<<in[k][1]; 		
		while(1)
		{
			int n1=0;
			int n2=0;
			for(int i=1;i<=m;i++)
			{
				if(visit[i]==0)
				{
					if(in[i][0]==in[k][1])
					{
						n1=i;
						break;
					}
					if(in[i][0]==in[k][1]+1)
					{
						n2=i;
					}
				}
			
			}
			if(n1==0&&n2==0)
			{
				break;
			}
			if(n1!=0)
			{
				k=n1;
				visit[k]=1;
				cout<<" -- "<<in[k][0]<<"->"<<in[k][1]; 
			}
			else
			{
				k=n2;
				visit[k]=1;
				cout<<" -- "<<in[k][0]<<"->"<<in[k][1]; 
			}
		}
		ans++;
		cout<<endl;
	}
	cout<<"一共搬了"<<ans<<"趟"<<endl;
	return 0; 
} 
