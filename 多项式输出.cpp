#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
using namespace std;
int main(){
	int in,a[105];
	cin>>in;
	cin>>a[in];
	if(a[in]!=0)
		{
			if(a[in]==1||a[in]==-1)
			{
				if(a[in]<0)
					cout<<"-";
				cout<<"x^"<<in;
				
			}
			else
				cout<<a[in]<<"x^"<<in;
		}
	for(int i=in-1;i>0;i--)
	{
		cin>>a[i];
		if(a[i]!=0)
		{
			if(a[i]>0)
				cout<<"+";
			if(i==1)
			{
				if(a[i]==1||a[i]==-1)
			{
				if(a[i]<0)
					cout<<"-";
				cout<<"x";
				continue;
			}
			cout<<a[i]<<"x";
			continue;	
			}
			if(a[i]==1||a[i]==-1)
			{
				if(a[i]<0)
					cout<<"-";
				cout<<"x^"<<i;
				continue;
			}
			cout<<a[i]<<"x^"<<i;
		}
		else
			continue;
	}
	cin>>a[0];
	if(a[0]!=0)
		{
			if(a[0]>0)
				cout<<"+";
			
			cout<<a[0];
		}
		return 0;
	
}
