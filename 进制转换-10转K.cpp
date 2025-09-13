#include<bits/stdc++.h>
using namespace std;
int N,K; 
char buf[10010];
int len;
int enm()//n进制数 m输入的位数  s目标数组； 
{
	static char digits[]="0123456789ABCDEF";
	int i;
	for(i=0;N>0;i++)
	{
		buf[i]=digits[N%K];//倒取字母
	//	cout<<N%K;
		N/=K;
	}
	len=i;
	//cout<<len;
}
int main()
{
	int T;
	cin>>T;
	for(int t=0;t<T;t++)
	{
		cin>>N>>K;
		enm();
	//	cout<<len;
		for(int i=len-1;i>=0;i--)
		{
			//cout<<'a';
			cout<<buf[i];
		}
		cout<<endl;		
	} 
	return 0; 
}
