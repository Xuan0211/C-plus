#include<bits/stdc++.h>
using namespace std;
struct node 
{
	int num;
	int s;
	int t;
	int q;
	int f;
};
bool cmp(node a,node b)
{
	return a.q>b.q;
}
int qaq(int i)
{
	if(i%2==0)
	{
		return i/2;
	} 
	else 
		return (i+1)/2;
} 
int main()
{
	int T;
	cin>>T;
	for(int t=1;t<=T;t++)
	{
		int n;
		cin>>n;
		if(n==0)
		{
			cout<<0<<endl;
			continue;
		}
		node a[210];
		for(int i=1;i<=n;i++)
		{
			int aa,bb;
			cin>>aa>>bb;
			a[i].s=min(aa,bb);
			a[i].t=max(aa,bb);
			//cin>>a[i].s>>a[i].t;
			a[i].num=i;
			a[i].q=abs(qaq(a[i].s)-qaq(a[i].t));
			a[i].f=0;//未进行 
		}		
		sort(a+1,a+n+1,cmp);		
		int visit[210];
		
		int ans=0;
		int ff=1; 
		while(ff)//ans为轮数 
		{
			memset(visit,0,sizeof(visit));
			int i=1;
			while(a[i].f==1)
			{
				i++;
			}
			a[i].f=1;
		//	cout<<'i'<<"  "<<i<<endl;
			for(int I=qaq(a[i].s);I<=qaq(a[i].t);I++)
			{
				visit[I]=1;
			}
			int j=1; 
			while(j<=n)
			{
				if(a[j].f==1)
				{
					j++;
					continue;
				}
			//	cout<<'j'<<"  "<<j<<endl;
				int flag=1;
				for(int J=qaq(a[j].s);J<=qaq(a[j].t);J++)
				{
					if(visit[J]==1)
					{
						flag=0;
						break;
					}
				}//找到可以加的 
				if(flag==1)
				{
					for(int J=qaq(a[j].s);J<=qaq(a[j].t);J++)
					{
						visit[J]=1;//已访问； 
					}
					a[j].f=1;//已访问 
				//	cout<<1;
				}//加上 
				j++;//接着寻找能访问的 
			}//全部搞掉 
			//cout<<1;
			ans++;//轮数+ 
			ff=0;
			for(int I=1;I<=n;I++)
			{
				if(a[I].f==0)
				{
					ff=1;
					break;
				}
			}//下一轮还进不进行 
			//cout<<22;
		}
		cout<<ans*10<<endl;
	}
	return 0;
}
