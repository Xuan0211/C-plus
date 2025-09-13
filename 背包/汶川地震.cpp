#include<bits/stdc++.h>
using namespace std;
int f[1010][1010]={0};
int b[1010];
int a[1010];
int w[1010];
int v[1010];
int q[1010];
int n,V;
int main()
{
	int T;
	cin>>T;
	while(T--)
	{
		memset(f,0,sizeof(f));
		cin>>V>>n;		
		int cnt=1;
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];//b 价格 
			cin>>a[i];//a 重量 
			cin>>q[i];//q 袋数	
			int x=q[i];
			int t=1;
			while(x>=t)
			{
				v[cnt]=a[i]*t;
				w[cnt]=b[i]*t;
				x-=t;
				t=t*2;
			//	cout<<"  "<<cnt<<endl;
			//	cout<<w[cnt]<<endl;
				cnt++;
			}
			if(x)
			{
				v[cnt]=x*a[i];
				w[cnt++]=x*b[i];
			//	cout<<w[cnt]<<endl;
			}
		//	cout<<1;		
		}
	//	for(int i=1;i<=cnt;i++)
	//	{
	//		cout<<w[i]<<endl;
	//	}
	//cout<<cnt<<endl;
		for(int i=1;i<cnt;i++)
		{
			for(int j=0;j<=V;j++)
			{
				if(j-w[i]<0)
				{
					f[i][j]=f[i-1][j];
				}
				else
					f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+v[i]);
			}
		}
		cout<<f[cnt-1][V]<<endl;
	}
	
	return 0;
}

