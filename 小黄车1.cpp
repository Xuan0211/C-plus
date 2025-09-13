#include<bits/stdc++.h>
using namespace std;
int aa=35;
int main()
{
	double L;
	while(scanf("%lf",&L)!=EOF)
	{
		if(L/5+aa==L/1.5)
		{
			cout<<"Both are OK!"<<endl;
		}
		else if(L/5+aa>L/1.5)
		{
			cout<<"Walk is OK!"<<endl;			
		}
		else 
		{
			cout<<"Bike is OK!"<<endl;		
		}		
	}	
	return 0;	
}
