#include<bits/stdc++.h>
using namespace std;
int a1[100]={0},a2[100]={0},a3[100]={0};
int i,t=0,QAQ,qaq,qwq;
string c1,c2;
int l1,l2;
bool check(int a1[],int a2[])
{
	for(qaq=l1;qaq>=1;qaq--)
	{
		if(a1[qaq]!=0)
			break;
	}
	for(qwq=l2;qwq>=1;qwq--)
	{
		if(a2[qwq]!=0)
			break;
	}
	if(qaq>qwq)
		return 1;
	else if(qaq<qwq)
			return 0;
		else
			{
				for(i=QAQ;i>=1;i--)
					{
						if(a1[i]==a2[i])
							continue;
						else
						{
							if(a1[i]>a2[i])
								return 1;
								else
								return 0;
						}
					}	
			}	
}
int main()
{  	
	cout<<"请输入两个数"<<endl;
	cin>>c1>>c2;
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
	if(check(a1,a2))
	{	
	for(i=1;i<=l1+l2;i++)
	{	
		if(a1[i]<a2[i])
		{
			a1[i+1]-=a1[i+1];
			a3[i]=a1[i]+10-a2[i];
		}
		else
			a3[i]=a1[i]-a2[i];
	}
	}
	else
	{	
	for(i=1;i<=l1+l2;i++)
	{	
		if(a2[i]<a1[i])
		{
			a2[i+1]-=a1[i+1];
			a3[i]=a2[i]+10-a1[i];
		}
		else
			a3[i]=a2[i]-a1[i];
	}
	cout<<'-';
	}
	for(QAQ=l1+l2;QAQ>=1;QAQ--)
	{
		if(a3[QAQ]!=0)
			break;
	}
	for(i=QAQ;i>=1;i--)
	{
		cout<<a3[i];
	}
	return 0;
}
