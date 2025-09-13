#include<bits/stdc++.h>
using namespace std;
double ww(double x)
{
	return 8*pow(x,4.0)+7*pow(x,3.0)+2*pow(x,2.0)+3*x+6;
}
double y;
double search(double l,double r)
{
	double mid;
	mid=(r+l)/2.0;
	double mmid;
	mmid=fabs(ww(mid)-y);
//	cout<<mid<<"  "<<mmid<<endl;
	if(mmid<=1e-7)
	{
		return mid;
	}
	else if(l<=r)
	{
		if(ww(mid)>y)
		{
			return search(l,mid-1e-9);
		}
		else
		{	
			return search(mid+1e-9,r);
		}
	}
	else 
		return -1;	
}
int main()
{
	int T;
	cin>>T;
	for(int i=1;i<=T;i++)
	{	
		cin>>y;	
		double t;
		t=search(0,100);
		if(t==-1)
		{
			cout<<"No solution!"<<endl; 
		//	printf("%.4f\n",t);
		}
		else
			printf("%.4f\n",t);
	}
	return 0;
}
