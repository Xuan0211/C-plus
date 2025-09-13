#include<bits/stdc++.h>
using namespace std;
int ans[100];
void quicksort(int l,int r)
{
	if(l>=r)	return;
	int I,J;
	I=l;
	J=r;
	while(I<J)
	{
		while(ans[J]>=ans[l]&&J>I)	J--;
		while(ans[I]<=ans[l]&&J>I)	I++;
		swap(ans[I],ans[J]);
	} 
	swap(ans[I],ans[l]);
	quicksort(l,I);
	quicksort(I+1,r);
	return;
}
int main()
{
	freopen("a.in","r",stdin);
	int c=1;
	while(cin>>ans[c++]);
	quicksort(1,c-2);
	for(int i=1;i<c-1;i++)
	{
		cout<<ans[i]<<'\t';
	}
	return 0;
}
