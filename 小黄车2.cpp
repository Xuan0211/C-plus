#include<bits/stdc++.h>
using namespace std;
int aa;
int main()
{
	double L;
	int n;
	int T1,T2,V1,V2;
	cin>>n;
	while(n>0)
	{
		n--;
		scanf("%lf%d%d",&L,&T1,&T2);
		aa=T1+T2;
		scanf("%d%d",&V1,&V2);
		if(L/V1+aa==L/V2)
		{
			cout<<"Both are OK!"<<endl;
		}
		else if(L/V1+aa>L/V2)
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
