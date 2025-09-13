#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
struct node
	{
		long int num;
		long int q;
		long int s;	
	};
int cmp(node a,node b)
{
	if(a.s!=b.s)
	{ 
	if(a.s>b.s)
		return 1;
		else 
		return 0;
		 }
	else if(a.num!=b.num)
		{
		if(a.num<b.num)
		return 1;
		else 
		return 0;
	}
		return 1;	
}
	node win[101000],lose[101000],now[201000],a[201000];
	long int R,N,Q;
int cmp1(node a,node b)
{
	if(a.q!=b.q)
	{ 
	if(a.q>b.q)
		return 1;
		else 
		return 0;
	}
	else if(a.num!=b.num)
		{
		if(a.num<b.num)
		return 1;
		else 
		return 0;
		}
		return 1;	
}
int main()
{	
	cin>>N>>R>>Q;
	for(long int i=0;i<2*N;i++)
	{
		cin>>a[i].s;
		a[i].num=i+1;
	}
	for(long int i=0;i<2*N;i++)
	{
		cin>>a[i].q;
	}
	sort(a,a+2*N,cmp);
//	for(int i=0;i<2*N;i++)
//	{
//		cout<<a[i].s<<endl;
//	}
	for(long int i=0;i<2*N;i++)
	{
		now[i].q=a[i].q;
		now[i].s=a[i].s;
		now[i].num=a[i].num;
	}
	for(long int i=0;i<R;i++)
	{
	long int j=0;
	long int qaq=0;
		while(j<2*N-1)
		{	
			
			if(cmp1(now[j],now[j+1]))
			{
				win[qaq].q=now[j].q;
				win[qaq].s=now[j].s+1;
				win[qaq].num=now[j].num;
				lose[qaq].q=now[j+1].q;
				lose[qaq].s=now[j+1].s;
				lose[qaq].num=now[j+1].num;
				qaq++;
			}
			else{
				win[qaq].q=now[j+1].q;
				win[qaq].s=now[j+1].s+1;
				win[qaq].num=now[j+1].num;
				lose[qaq].q=now[j].q;
				lose[qaq].s=now[j].s;
				lose[qaq].num=now[j].num;
				qaq++;			
			}	
			j+=2;
		} 
	long int I=0,J=0;
	long int qwq=0;
		while(qwq!=2*N)
		{
			if(cmp(win[I],lose[J]))
			{
				now[qwq].q=win[I].q;
				now[qwq].s=win[I].s;
				now[qwq].num=win[I].num;
				I++;
				qwq++;
			}
		else{
			now[qwq].q=lose[J].q;
			now[qwq].s=lose[J].s;
			now[qwq].num=lose[J].num;
			J++;
			qwq++;
			}
		}
	//	for(int i=0;i<2*N;i++)
	//	{
	//		cout<<now[i].num<<"  "<<now[i].s<<endl; 
		//}
		}
		cout<<now[Q-1].num<<endl;
	return 0;	
}
