#include<bits/stdc++.h>
using namespace std;

int main()
{   
    int in;
    cout<<"你要求几以内的素数？"<<endl;
    cin>>in;
    int a[in+1];
    //---赋值---// 
	for(int i=1;i<=in;i++)
	    a[i]=0;
	
	for(int i=2;i<=sqrt(in);i++)
	{
		for(int j=2;s<=in;j++)
			a[i*j]++;
	}
	//---输出---// 
	for(int i=1;i<=in;i++)
	   	if(a[i]==0) 
			cout<<i<<"  ";
			
	return 0;
}
