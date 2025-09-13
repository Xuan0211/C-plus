#include<bits/stdc++.h>
using namespace std;
int main()
{  
	int in;
    cout<<"有几个人呀"<<endl;
    cin>>in;
    int a[in+1];
	for(int i=1;i<=in;i++)
	    a[i]=0;
	int n,count=0,j=0,QAQ;
	cout<<"你想要报到几的人死"<<endl;
    cin>>n; 
    while(QAQ!=j)
	{   QAQ=j;
		for(int i=1;i<=in;i++)
		{
			if(a[i]==0)
			{   
				count++;
				if(count==n)
				{
					j++;
					a[i]=j;
					count=0;
				}
				
			}
		}
	}
	cout<<"他们死的顺序是:"; 
	for(int i=1;i<=in;i++)
	{ 
	    if(a[i]==0)
	    	a[i]=in; 
		cout<<a[i]<<"  ";
	} 
	return 0;
}
