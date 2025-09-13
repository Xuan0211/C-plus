#include<bits/stdc++.h>
using namespace std;
int n;
struct node
{
	string s;
}a[105][105];
string add(string c1,string c2)
{
	int a1[100]={0},a2[100]={0},a3[100]={0};
	string ans;
	int i,t=0,QAQ;
	int l1,l2;
	l1=c1.size();
	l2=c2.size();
	for(i=l1-1;i>=0;i--)
	{
		a1[l1-i]=c1[i]-'0';
	}
	for(i=l2-1;i>=0;i--)
	{
		a2[l2-i]=c2[i]-'0';
	}
	for(i=1;i<=l1+l2;i++)
	{	
		a3[i]=((a1[i]+a2[i]+t)%10);
		t=(a1[i]+a2[i]+t)/10;
	}
	for(QAQ=l1+l2;QAQ>=1;QAQ--)
	{
		if(a3[QAQ]!=0)
			break;
	}
	int qaq=0;
	for(i=QAQ;i>=1;i--)
	{
		ans[qaq]='0'+a3[i];
		qaq++;
	}
//	for(int i=1;i<=QAQ;i++)
//	{
//		cout<<ans[i];
//	}
	return ans;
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
			a[0][i].s="1";
		}
		a[1][1].s="1";
		for(int i=2;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				a[j][i].s=add(a[j-1][i].s,a[j][i-1].s);
				for(int t=0;t<=a[j][i].s.size();t++)
				{
					cout<<a[j][i].s[t];
				}
			//	strcpy(a[j][i].s,add(a[j-1][i].s,a[j][i-1].s))
			//	a[j][i]=a[j-1][i]+a[j][i-1];
			}
		}
		for(int i=0;i<=a[n][n].s.size();i++)
		{
			cout<<a[n][n].s[i];
		}
		cout<<endl;
		cin>>n;
	}
	return 0;
}
