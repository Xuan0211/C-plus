#include<iostream>
#include<queue>
#include<cstdio>
#include<cstring>
using namespace std;
int a[11];
int main(){
	for(int i=1;i<=10;i++)
	{
		cin>>a[i];
	}
	int h;
	int ans=0;
	cin>>h;
	for(int i=1;i<=10;i++)
	{
		if(a[i]<=h)
		{
		 ans++;
		 continue;
		 }
		if(a[i]<=(h+30))
		{
		 ans++;
		 continue;}
	}
	cout<<ans;
	
	
	
	return 0;
}
