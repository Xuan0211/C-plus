#include<iostream>
#include<cstring>
#include<bits/stdc++.h>
using namespace std;
struct node
{	
	int a;
	int b;	
	int c;
}f[10010];
int n;
double cal(double x)
{	
	double MAX=-0x7fffffff;
	for(int i=0;i<n;i++)
	{
		MAX=max(MAX,f[i].a*x*x+f[i].b*x+f[i].c);
	}
///	cout<<fixed<<setprecision(4)<<MAX<<endl;
	return MAX;	
}
int main()
{
	int T;
	cin>>T;
	for(int t=0;t<T;t++)
	{
		cin>>n;
		for(int i=0;i<n;i++)
		{			
			cin>>f[i].a>>f[i].b>>f[i].c;			
		}
		double r=1000.0,l=0.0;
		while(r-l>1e-10)
		{
		//	cout<<"!!";
			double m1=l+(r-l)/3;
			double m2=r-(r-l)/3;
			if(cal(m1)<cal(m2))  
				r=m2;
			else
				l=m1;
		}
		cout<<fixed<<setprecision(4)<<cal(l)<<endl;		
	}
	return 0;
}
