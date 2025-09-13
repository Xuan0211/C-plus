#include<iostream>
using namespace std;
int b[35][30100];
int in,in1;
int a[30];
int v[30],w[30];
int main()
{
	cin>>in>>in1;		
	for(int i=1;i<=in1;i++)
	{
		cin>>v[i]>>w[i] ;
		a[i]=v[i]*w[i];		
	}
	for(int i=0;i<=in1;i++)
		for(int j=0;j<=in;j++)
			b[i][j]=0;
	for(int i=1;i<=in1;i++){
		for(int j=1;j<=in;j++){
			if(j<v[i])
				{ 
					b[i][j]=b[i-1][j];
				}
				else 
					{
						if((b[i-1][j-v[i]]+a[i])>=b[i-1][j])
							b[i][j]=b[i-1][j-v[i]]+a[i];
						else 
							b[i][j]=b[i-1][j];
					}
				}
	}
	cout<<b[in1][in];
	return 0;
}
