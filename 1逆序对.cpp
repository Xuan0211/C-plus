#include <bits/stdc++.h>
using namespace std;
int a[1000000]; 
int ans=0;
void merge(int l,int r)
{
	if(l>=r)
		return;
	int mid;
	mid=(l+r)/2;	
	merge(l,mid);
//	for(int i=l;i<=mid;i++)
//	{
//		cout<<a[i]<<" ";
//	}
//	cout<<endl;
//	cout<<ans<<endl;
	merge(mid+1,r);
//	for(int i=mid+1;i<=r;i++)
//	{
//		cout<<a[i]<<" ";
//	}
//	cout<<endl;
//	cout<<ans<<endl;
	int f[mid-l+5];
	int b[r-mid+5];
//	cout<<"ff";
	for(int i=1;i<=mid-l+1;i++)
	{
		f[i]=a[l+i-1];
	//	cout<<f[i]<<" ";
	}

//	cout<<endl;
//	cout<<"bb";
	for(int j=1;j<=r-mid;j++)
	{
		b[j]=a[mid+1+j-1];
	//	cout<<b[j]<<" ";
	}
//	cout<<endl;
	int I,J,K;
	I=1;
	J=1;
	K=l;
	while(J<=r-mid&&I<=mid-l+1)
	{
		if(f[I]<=b[J])
		{
			a[K++]=f[I++];
			continue;
		}
		if(f[I]>b[J])
		{
	//		cout<<endl;
	//		cout<<f[I]<<" "<<b[J]<<endl;
	//		cout<<1111<<endl;
			a[K++]=b[J++];
			ans+=mid-l+1-I+1;
			continue;
		}
	}
	while(I<=mid-l+1)
	{
		a[K++]=f[I++];
	//	ans+=J;
	}
	while(J<=r-mid)
	{
		a[K++]=b[J++];
	//	ans+=J-1;
	}
	return;
}
int main()
{
	int N;
	cin>>N;
	for(int i=1;i<=N;i++)
	{
		cin>>a[i];
	}
	merge(1,N);
//	for(int i=1;i<=N;i++)
//	{
//		cout<<a[i];
//		if(i!=N)
//		{
//			cout<<" ";
//		}
//		else
//			cout<<endl;
//	}
	cout<<ans<<endl;
	return 0;
}
