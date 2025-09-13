#include<bits/stdc++.h>
using namespace std;
int ans[100],R[100],L[100];
void merge(int l,int r)
{
	if(l>=r)return;
	merge(l,(l+r)/2);
	merge((l+r)/2+1,r);
	int ll,rr;
//	cout<<"l"<<l<<'r'<<r<<endl;
	ll=(l+r)/2-l+1;
//	cout<<"L  "<<ll<<endl;
	rr=r-((l+r)/2+1)+1;
//	cout<<"R  "<<rr<<endl;
	for(int i=1;i<=ll;i++)
	{
		L[i]=ans[i+l-1];
//		cout<<L[i]<<'\t';
	}
//	cout<<endl;
	for(int i=1;i<=rr;i++)
	{
		R[i]=ans[i+(l+r)/2];//´Ó1¿ªÊ¼´æ 
//		cout<<R[i]<<'\t';
	}
//	cout<<endl;
	int p1,p2;
	p1=1;
	p2=1;
	int c=l;
	while(p1<=ll&&p2<=rr)
	{
		if(L[p1]<=R[p2])
		{
		//	cout<<ans[c]<<'\t';
			ans[c++]=L[p1++];
		}
		else
		{
	//		cout<<ans[c]<<'\t';
			ans[c++]=R[p2++];
		}			
	}
	while(p1<=ll)
	{
	//	cout<<ans[c]<<'\t';
		ans[c++]=L[p1++];
	}
	while(p2<=rr)
	{
	//	cout<<ans[c]<<'\t';
		ans[c++]=R[p2++];
	}
//	cout<<endl;
	return;
}
int main()
{
	freopen("a.in","r",stdin);
	int c=1;
	while(cin>>ans[c++]);
	merge(1,c-2);
	for(int i=1;i<c-1;i++)
	{
		cout<<ans[i]<<'\t';
	}
	return 0;
}
