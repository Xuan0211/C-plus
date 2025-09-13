#include<bits/stdc++.h>
using namespace std;
int m,N;
int main()
{
	int c;
	cin>>c;
	for(int i=1;i<=c;i++)
	{
		cin>>N>>m;
		if(N%(m+1)!=0)
		{
			cout<<"Grass"<<endl;
		}
		else	
			cout<<"Rabbit"<<endl;
	}
	return 0;
}
