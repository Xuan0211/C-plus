#include<bits/stdc++.h>
using namespace std;
int a1[100]={0},a2[100]={0},a3[100]={0};
int i,t=0,QAQ;
string c1,c2;
int l1,l2;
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
	for(i=QAQ;i>=1;i--)
	{
		cout<<a3[i];
	}
	return 0;
}
