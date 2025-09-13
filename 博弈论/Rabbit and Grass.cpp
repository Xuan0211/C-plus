#include<bits/stdc++.h>
using namespace std;
int n,m;
int main()
{
	while(cin>>m)
	{
		if(m==0)
		{
			break;
		}		
		int a[1010];
		for(int i=1;i<=m;i++)
		{
			cin>>a[i];
		}
		int ans=a[1];
		for(int i=2;i<=m;i++)
		{
			ans^=a[i];
		}
		if(ans!=0)
		{
			cout<<"Rabbit Win!"<<endl;
			continue;
		}
		cout<<"Grass Win!"<<endl;				
	}
	return 0;
}
