#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
struct shu
{
	int v;
	int c;
};
int main()
{
//	freopen("input2","r",stdin); 
	int in;
	int m1,m2;
	cin>>in;
	cin>>m1>>m2;
	int ans[10050]={0};
	shu a[10050];
	for(int i=0;i<10050;i++)
	{
		a[i].c=0;
	}
	int qaq=0;
	for(int i=2;m1!=1;i++)
	{
//		cout<<1;
		if(m1%i==0)
		{
			a[qaq].v=i;
			while(m1%i==0)
			{
				a[qaq].c++;
				m1=m1/i;
//				cout<<m1;				
			}
			a[qaq].c*=m2;
			qaq++;			
		}
	}
//	cout<<endl;
//	for(int i=0;i<qaq;i++)
//	{
//		cout<<a[i].v<<"  "<<a[i].c;
//	}
//	int ok=1;	
	for(int i=0;i<in;i++)
	{
		int si;
		cin>>si;
		int qwq=0;
		for(int j=2;si!=1&&j<=a[qaq-1].v;j++)
		{			
			if(si%j==0)
			{
				if(j==a[qwq].v)
				{					
					int t=0;
					while(si%j==0)
					{
						t++;
						si=si/j;
					}
					int enm;
					if(a[qwq].c%t==0)
						enm=a[qwq].c/t;
					else 
						enm=a[qwq].c/t+1;
					if(ans[i]<enm)
						ans[i]=enm;	
					qwq++;
				}
			}	
		}
		if(qwq!=qaq)
		{
			ans[i]=-1;
		}
//		cout<<"test"<<endl;	
	}
	sort(ans,ans+in);	
//	for(int i=0;i<in;i++)
//	{
//		cout<<ans[i];
//	}
//	cout<<1;
	if(ans[in-1]==-1)
		{
			cout<<-1;
			return 0;
		}
	else
		{
			for(int i=0;i<in;i++)
			{
				if(ans[i]!=-1)
				{
					cout<<ans[i];
					return 0;
				}
			}
		}
	return 0;	
}
