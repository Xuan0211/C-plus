#include<bits/stdc++.h>
using namespace std;
int n;
long long int a[105][105];
void add(int c1,int c2)
{  	
	int a1[100]={0},a2[100]={0},a3[100]={0};	
	int i,t=0,QAQ;
	int l1=0,l2=0;
	int qaq=0;
	int qwq=0;
	
	while(c1)
	{
		l1++;
		a1[l1]=c1%10;
		c1/=10;
	}
	l1++;
/*	for(int i=1;i<l1;i++)
	{
		a3[l1-i]=a1[i];
	}
	for(int i=1;i<l1;i++)
	{
		a1[i]=a3[i];
		a3[i]=0;
	}*/
	while(c2)
	{
		l2++;
		a2[l2]=c2%10;
		c2/=10;
	}
	l2++;
/*	for(int i=1;i<l2;i++)
	{
		a3[l2-i]=a2[i];
	}
	for(int i=1;i<l2;i++)
	{
		a2[i]=a3[i];
		a3[i]=0;
	}*/
	for(i=1;i<=max(l1-1,l2-1);i++)
	{	
		a3[i]=((a1[i]+a2[i]+t)%10);
		t=(a1[i]+a2[i]+t)/10;
	}
	for(QAQ=l1+l2-2;QAQ>=1;QAQ--)
	{
		if(a3[QAQ]!=0)
			break;
	}
	int ans=0;
	
	for(i=QAQ;i>=1;i--)
	{
		ans=ans*10+a3[i];
	}
//	cout<<ans;
/*	for(i=QAQ;i>=1;i--)
	{
		cout<<a3[i];
	}	*/
}
int main()
{
	int x,y;
	cin>>x>>y;
	add(x,y);
	return 0;
}
