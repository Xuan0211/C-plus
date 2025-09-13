#include <bits/stdc++.h>
using namespace std;
int a[100100]; 
void quicksort(int l,int r)
{
	if(l>=r)
		return;
	int I,J;
	I=l;
	J=r;
	int t;
	t=a[l];
	while(J!=I)
	{
		while(a[J]>=t&&J>I)
		{
			J--;			
		}
		while(a[I]<=t&&J>I)
		{
			I++;			
		}
		if(I<J)
		{			
			swap(a[I],a[J]);
		}
		if(I==J)
			break;
	}
	swap(a[I],a[l]);
	quicksort(l,I-1);
	quicksort(I+1,r);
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
	quicksort(1,N);
	for(int i=1;i<=N;i++)
	{
		cout<<a[i];
		if(i!=N)
		{
			cout<<" ";
		}
		else
			cout<<endl;
	}
	return 0;
}
