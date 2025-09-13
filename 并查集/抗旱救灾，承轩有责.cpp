#include<bits/stdc++.h>
using namespace std;
long long int SET[1100];
long long int N,M;
long long int find(long long int a)
{
	long long int t=a;
	while(a!=SET[a])
	{
		a=SET[a];
	}
	SET[t]=a;
	return a;
}
void mergel(long long int a,long long int b)
{
	if(find(a)!=find(b))
	{
		long long int x,y;		
		x=find(a);
		y=find(b);
		SET[y]=SET[x];
	//	cout<<a<<" "<<SET[a]<<"|"<<b<<" "<<SET[b]<<endl;
	}
	return;
}
int main()
{	
	while(scanf("%lld%lld",&N,&M)!=EOF)
	{
	//	cout<<N;
		for(int i=1;i<1100;i++)
		{
	//	cout<<"||||"<<N<<endl;
			SET[i]=i;
		}
		SET[0]=0;
	//	cout<<find(4);
	//	cout<<"||||"<<N<<endl;
		for(int i=1;i<=M;i++)
		{
			long long int a,b;
			scanf("%lld%lld",&a,&b);
			//cin>>a>>b;
			mergel(a,b);
		}
		long long int ans=0;
	//	cout<<"||||"<<N<<endl;
		for(int i=1;i<=N;i++)
		{
			if(find(i)!=find(0))
			{
		//		cout<<1;
				ans++;
			}
		}
		printf("%lld\n",ans);
	} 
	return 0;
} 
