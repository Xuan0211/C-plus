#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
struct node{
	int v[30050]; 
};
main(){
	node a[35];
//	cout<<1;
	int T;
	cin>>T;
	int n[35],max[35];
	for(int i=0;i<T;i++)
	{
		cin>>n[i]>>max[35];
		for(int j=0;j<n[i];j++)
		{
			cin>>a[i].v[j];
		}
	}
	for(int i=0;i<T;i++)
	{
		for(int j=0;j<n[i];j++)
		{
			cout<<a[i].v[j];
		}
	}
	return 0;
	
}
