#include <bits/stdc++.h>
using namespace std;
stack <int> s;
int a[1500];
int b[1500];
int n;
int ans[3000];
int main()
{
	while(cin>>n)
	{
		getchar();
		for(int i=1;i<=n;i++)
		{
			a[i]=getchar()-'0';
		}
		getchar();
		for(int i=1;i<=n;i++)
		{
			b[i]=getchar()-'0';
		}
		s.push(-1);
		s.push(a[1]);
		ans[1]=1;
		int qaq=2;//½øÕ¾ 
		int qwq=1;//³öÕ¾ 
		int qvq=2;//ans
		while(qwq<=n&&qaq<=n+1)
		{
			if(s.top()!=b[qwq])
			{
				s.push(a[qaq]);
				ans[qvq]=1;
				qvq++;
				qaq++;
			}
			else
			{
				s.pop();
				ans[qvq]=0;
				qvq++;
				qwq++;
			}
		}
		if(s.size()!=1)
		{
			cout<<"No."<<endl;
		}
		else
		{
			cout<<"Yes."<<endl;
			for(int i=1;i<=2*n;i++)
			{
				if(ans[i])	cout<<"in"<<endl;
				else cout<<"out"<<endl;
			}
		}
		cout<<"FINISH"<<endl;
		while(!s.empty())
		{
			s.pop();
		}
	}
	return 0;
}
