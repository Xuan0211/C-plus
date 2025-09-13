#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
struct mm
	{
		int num;
		int x;
		int flag;	
	};
bool cmp(mm a,mm b)
{
	return a.x<b.x;
}
int main()
{
	int n;
	mm c[10010];
	cin>>n;
	int a[10010],b[10010];
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int j=1;j<=n;j++)
	{
		cin>>b[j];
		c[j].num=j;
		if(a[j]>b[j])
		{
			c[j].x=b[j];
			c[j].flag=1;
		}
		else
		{
			c[j].x=a[j];
			c[j].flag=0;
		}//0a 1b
	 }
	 sort(c,c+n+1,cmp);
	 int I=1,J=n;
	 int qaq=1;
	 int ans[10010];
	 while(qaq<=n)
	 {
	 	if(c[qaq].flag==1)
	 	{
	 		ans[J]=c[qaq].num;	
	 		J--;
		}
		else
		{
			ans[I]=c[qaq].num;
			I++;
		}
		qaq++;
	 }
	 int qwq[10010]={0};
	 int at=0,bt=0;
	 int qvq=1;
	 for(int i=1;i<=n;i++)
	 {
	 	while(qvq<=n&&qwq[ans[qvq]]==1)
	 	{
	 		bt+=b[ans[qvq]];
			qvq++;				
	 	}
	 	at+=a[ans[i]];
	 	qwq[ans[i]]=1;	 	
	 	bt=max(at,bt);
	 }
	 while(qvq<=n)
	 {
	 	if(qwq[ans[qvq]]==1)
	 	{
	 		bt+=b[ans[qvq]];
			qvq++;	
		}
	 }
	 cout<<bt<<endl;
	 for(int i=1;i<=n;i++)
	 {
	 	cout<<ans[i]<<" ";
	 }
	 return 0;		
}
