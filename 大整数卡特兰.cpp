#include<bits/stdc++.h>
using namespace std;
int n;
struct node
{
	int b[105];
	int l;
}a[105][105];
void ADD(int *a1,int *a2,int *a3,int l1,int l2)
{  		
	int i,t=0,QAQ;	
	l1++;
	l2++;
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
}
int main()
{
	cin>>n;
	long long int qaq=0;
	while(n!=-1)
	{
		qaq++;
		for(int i=1;i<=n;i++)
		{
			a[0][i].b[1]=1;
			a[0][i].l=1;
		}
		a[1][1].b[1]=1;
		a[1][1].l=1;
		for(int i=2;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				a[j][i]=ADD(a[j-1][i].b,a[j][i-1].b,a[j][i].b,a[j-1][i].l,a[j][i-1].l);
			}
		}
	    for(int i=1;i<=a[n][n].l;i++)
	    {
	    	cout<<a[n][n].b[i];
		}
		cin>>n;
	}
	return 0;
}
