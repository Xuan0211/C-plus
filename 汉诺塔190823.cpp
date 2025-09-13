#include<bits/stdc++.h>
using namespace std;
int ans=0;
void enmm(int in,char a,char c,char b)
{
	if(in==0)
		return;
	enmm(in-1,a,b,c);
	cout<<a<<"--"<<b<<endl;
	ans++;
	enmm(in-1,c,b,a);
}
int main()
{   
	
    cout<<"有几个盘子"<<endl;
    int in;
    cin>>in;
    cout<<"A是原柱子，B是目标柱子"<<endl;
	enmm(in,'A','C','B');
	cout<<ans;
	return 0;
}
