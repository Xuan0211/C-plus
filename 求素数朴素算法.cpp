#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int in;
    cout<<"你要求几以内的素数？"<<endl;
    cin>>in;
    int a[in+1];
	for(int i=1;i<=in;i++)
	    a[i]=0;
	for(int j=1;j<=in;j++)
		for(int i=2;i<=sqrt(j);i++)
			if(j%i==0) 
				a[j]=1;
	for(int i=1;i<=in;i++)
	   	if(a[i]==0)
		   cout<<i;
	return 0;
}
