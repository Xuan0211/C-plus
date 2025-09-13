#include<cstdio>
#include<iostream>
using namespace std;
int in,in1;int a[30];
	int v[30],w[30];
int t(int sum,int step);
int m=0;
int use[30];
int q=1;
int t(int sum,int step)
{
	
	for(int i=step;i<=in1;i++)
	{
		//cout<<q<<endl;
		//	q++;
		if(use[i]!=1)
		{
			
			if(in-sum<v[i])
			{
				continue;
			}
			else
			{
			sum=sum+a[i];
			use[i]=1;
			if(m<=sum)
				m=sum;
			t(sum,step+1);
			use[i]=0;
			}
		}
	}
}
int main(){
	cin>>in>>in1;		
	for(int i=1;i<=in1;i++)
	{
		cin>>v[i]>>w[i] ;
		a[i]=v[i]*w[i];
		use[i]=0;
	}
	int sum=0;
	t(0,1);
	cout<<m;
	return 0;
	
}
