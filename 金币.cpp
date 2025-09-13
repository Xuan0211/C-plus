#include <iostream>
using namespace std;
int main()
{
	int k,cont=0,i=1;
	cin>>k;
	for(;k>=i;i++)
	k-=i;
	for(int j=1;j<=i-1;j++)
		cont+=j*j;
	int ans;
	ans=cont+k*i;
	cout<<ans<<endl;
    return 0;
}
