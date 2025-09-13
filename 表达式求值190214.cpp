#include<bits/stdc++.h>
using namespace std;
int main()
{
	stack <int> qwq; 
	string a;
	cin>>a;
	int I=0;
	for(int i=0;i<a.size();i++)
	{
		if((a[i+1]-'0')<0||(a[i+1]-'0')>9)
		{
			int t=0;
			for(int j=I;j<i;j++)
			{
				t+=a[j]-'0';
				t*=10;
			}
			t+=a[i]-'0';
			if(a[I-1]=='*'&&I-1>=0)
			{
				int x;
				x=qwq.top();
				qwq.pop();
				qwq.push((x%10000)*(t%10000)%10000);
			}
			else
			{
				qwq.push(t);
			}			
			I=i+2;
		}
			
	}
	int ans=0;
	while(!qwq.empty())
	{
		ans+=qwq.top();
		ans%=10000;
		qwq.pop();
	}
	cout<<ans%10000;
	return 0;	
} 
