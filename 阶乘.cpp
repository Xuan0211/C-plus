#include<bits/stdc++.h>
using namespace std;
int enmm(int a)
{
	if(a==1)
		return 1;
	else
		return a*enmm(a-1);
}
int main()
{   
	cout<<"你要求几的阶乘？"<<endl;
	int in;
	cin>>in; 
    cout<<enmm(in);
	return 0;
}
