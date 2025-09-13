#include<cstdio>
#include<iostream>
#include<string.h>
#include<bits/stdc++.h>
using namespace std;
/*输入的第一行，有5个用空格隔开的整数，分别是M，N，K，L，D（2<=N，M<=1000，0<=K< M，0<=L<N，D<=2000）。
　　接下来D行，每行有4个用空格隔开的整数，第i行的4个整数Xi，Yi，Pi，Qi，表 示坐在位置(Xi,Yi)与(Pi,Qi)的两个同学会交头接耳（输入保证他们前后相邻或者左右相邻）。
　　输入数据保证最优方案的唯一性。
输出格式
　　输出共两行。
　　第一行包含K个整数，a1a2……aK，表示第a1行和a1+1行之间、第a2行和第a2+1行之间、…、第 aK行和第aK+1行之间要开辟通道，其中ai< ai+1，每两个整数之间用空格隔开（行尾没有空格）。
　　第二行包含L个整 数，b1b2……bk，表示第b1列和b1+1列之间、第b2列和第b2+1列之间、…、第bL列和第bL+1列之间要开辟通道，其中bi< bi+1，每两个整数之间用空格隔开（行尾没有空格）。*/
int main()
{
	int M,N,K,L,D; 
	cin>>M>>N>>K>>L>>D;	 
	int I[1050],J[1050];
	memset(I,0,sizeof(I));
	memset(J,0,sizeof(J));
	for(int i=1;i<=D;i++)
	{
		int x1,x2,y1,y2;
		cin>>x1>>y1>>x2>>y2;
		if(x1==x2)
		{
			if(y1<y2) J[y1]++;
			else J[y2]++;
		}
		if(y1==y2)
		{
			if(x1<x2) I[x1]++;
			else I[x2]++;
		}		
	}
//	cout<<1;
	//for(int i=0;i++;i<=M)
	//	cout<<J[i];
	int R1[1050],R2[1050];
	for(int i=0;i<K;i++)
	{
//		cout<<1;
		int max1=0,max2=0;
		for(int j=0;j<=M;j++)
		{	
			if(max1<I[j]){
				max1=I[j];
				max2=j;
			}
		}
		R1[i]=max2;
		I[max2]=0;
		max1=0;
	}
	for(int i=0;i<L;i++)
	{
		int max1=0,max2=0;
		for(int j=0;j<=N;j++)
		{	
			if(max1<J[j]){	
				max1=J[j];
				max2=j;
			}
		}
		R2[i]=max2;
		J[max2]=0;
	}
	sort(R1,R1+K);
	sort(R2,R2+L);
		for(int i=0;i<K-1;i++)
		{cout<<R1[i]<<"  ";
		}
		cout<<R1[K-1];
		cout<<endl;
		for(int i=0;i<L-1;i++)
		{cout<<R2[i]<<"  ";
		}
		cout<<R2[L-1];
	return 0;	
}
