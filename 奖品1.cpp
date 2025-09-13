#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
/*问题描述
　　他要把购来的纪念品根据价格进行分组，但每组最多只能包括两件纪念品，并且每组纪念品的价格之和不能超过一个给定的整数。
分组的数目最少。
　　找出所有分组方案中分组数最少的一种，输出最少的分组数目。
输入格式
　　输入包含T组数据，每组数据包含n+2行：
　　第1行包含一个整数T，表示数据组数。
　　在每一组数据中：
　　第1行包括一个整数w，为每组纪念品价格之和的上限。
　　第2行为一个整数n，表示购来的纪念品的总件数。
　　第3~n+2行每行包含一个正整数pi (5 <= pi <= w)，表示所对应纪念品的价格。*/ 
main(){
	int a[30050];
	int ans[40];
	memset(ans,0,sizeof(ans));
//	cout<<1;
	int T;
	cin>>T;
	int n,max1;
	for(int t=0;t<T;t++)
	{
		memset(a,0,sizeof(a));
		cin>>max1>>n;
		for(int j=0;j<n;j++)
		{
			cin>>a[j];
		}
		sort(a,a+n);
		int i=0,j=n-1;
		while(i<=j)
		{
			if(a[j]+a[i]>max1)
			{
				//cout<<"test1";
				ans[t]++;
				j--;
			}
			else
			{
			//	cout<<"test2";
				ans[t]++;
				i++;
				j--;	
			}
		}
	}	
		
	for(int t=0;t<T;t++)
	{
		cout<<ans[t]<<endl;	
	}
	return 0;	
}
