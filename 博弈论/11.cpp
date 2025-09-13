#include<bits/stdc++.h>
using namespace std;
int n,m;
int main()
{
	for(int t=1;t<=2;t++)
	{
		cin>>n;
		int qaq=1;
		int b[10010];
		b[0]=1;
		while(b[qaq-1]*2<=n)
		{
			b[qaq]=b[qaq-1]*2;
			qaq++;
		}
		int a[1010]={0};
		for(int i=1;i<=n;i++)
		{						
			for(int j=0;j<qaq;j++)
			{
				if(a[i-b[j]]==0&&(i-b[j])>=0)
				{
					a[i]=1;
				}
			}
		}
	/*	for(int i=0;i<=n;i++)
		{
			cout<<a[i]<<"  ";
		}*/
		if(a[n]==0)
		{
			cout<<"Cici"<<endl;
			continue;
		}
		cout<<"Kiki"<<endl;
	}
	return 0;
}
