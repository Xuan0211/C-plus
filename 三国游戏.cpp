#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
struct node
	{
		int i;
		int j;
		int num;	
	};
	
int main()
{
	int N;
	cin>>N;
	int b[550][550];
	for(int i=1;i<=N;i++)
	{
		for(int j=i+1;j<=N;j++)
		{
			cin>>b[i][j];
			b[j][i]=b[i][j];
		}
	}
	int ma=0;
	for( int i=1;i<=N;i++)
    {
        sort(b[i]+1,b[i]+N+1);
        ma=ma>b[i][N]?ma:b[i][N];
    }
    cout<<1<<endl;
    cout<<ma;
	return 0;
}
