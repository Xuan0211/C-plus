#include<iostream>
#include<queue>
#include<cstdio>
#include<cstring>
using namespace std;
int main(){
	int L,b;
	int ans=0;
	cin>>L;
	cin>>b;
	int tree[L+1];
	for(int i=0;i<=L;i++)
	   	tree[i]=1;
	for(int i=0;i<b;i++)
	{
		int x;
		int y;
		cin>>x;
		cin>>y;
	for(int j=x;j<=y;j++)
	{
		if(tree[j]==1) tree[j]=0; 
	}
	}
	for(int i=0;i<=L;i++)
	{if(tree[i]==1) ans++;}
	cout<<ans;
	return 0;
	
}
