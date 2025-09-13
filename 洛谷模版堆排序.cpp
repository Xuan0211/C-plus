#include <bits/stdc++.h>
using namespace std;
int in[1000100];//从一开始的堆 
int n;//堆的大小 
void push(int x)
{
	in[++n]=x;
	int son,p;
	son=n;
	p=(n)>>1;
	while(son!=1)
	{
		if(in[son]<in[p])
			swap(in[son],in[p]);
		else
			break;
		son=p;
		p=son>>1;
	}
	return;
}
void pop(int x)
{
	swap(in[x],in[n]);//栈底与待删除互换
	n--;
	int son;
	int p;
	p=x;
	son=p<<1;
	while(son<=n)
	{
		if(son+1<=n&&in[son+1]<in[son])
		{
			son++;
		}
		if(in[son]>in[p])
		{
			break;
		}
		swap(in[son],in[p]);
		p=son;
		son=p<<1;
	} 
}
int main()
{
	int N;
	cin>>N;
	n=0;
	for(int i=1;i<=N;i++)
	{
		int t;
		int tt;
		cin>>t;
		if(t==1)
		{
			cin>>tt;
			push(tt);
		//	for(int i=1;i<=n;i++)
		//	{
		//		cout<<in[i]<<"  "<<endl;
		//	}
		}
		if(t==2)
		{
			cout<<in[1]<<endl;
		}
		if(t==3)
		{
			pop(1);
		//	for(int i=1;i<=n;i++)
		//	{
		//		cout<<in[i]<<"  "<<endl;
		//	}
		}
	}
	return 0;
}
