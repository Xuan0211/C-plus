#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
#include<bits/stdc++.h>
using namespace std;

struct node
	{
		string name;
		double s;
		int age;	
	};
int cmp(node a,node b)
{
	if(a.s!=b.s)
	{
		return a.s>b.s;
	}
	else if(a.age!=b.age)
	{
		return a.age<b.age;
	}
	else 	
		return a.name<b.name;
	
}

int main(){

	int n;
	while(cin>>n)
	{
		node a[305];
		for(int i=0;i<n;i++)
		{
			int c,d,e;
			cin>>a[i].name>>a[i].age>>a[i].s;
		}
		sort(a,a+n,cmp);
		for(int i=0;i<n;i++)
		{
			cout<<a[i].name<<" "<<a[i].age<<" ";
			printf("%.2f",a[i].s);
			cout<<endl;
		}
	} 

	return 0;
	
	
}
