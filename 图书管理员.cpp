#include <bits/stdc++.h>
using namespace std;
int count(int n)
{
	int i;

	if(n==0)
	{
		i=1;
	}

	for(i=0;n!=0;i++)
	{
		n/=10;
	}
	return i;
}
int main()
{
	int n,q,N[1010],Q[1010][2];
	while(cin>>n>>q)
	{
		
	//	cin>>n>>q;
		for(int i=0;i<n;i++)
		{
			cin>>N[i];
		}
		for(int i=0;i<q;i++)
		{
			cin>>Q[i][0]>>Q[i][1];
		}
		for(int t=0;t<q;t++)
		{
			int qaq[1010];
			memset(qaq,10000000,1010);
	//		cout<<2;
			for(int i=0;i<n;i++)//一本本寻找 
			{
				if(count(N[i])<Q[t][0])
				{
					qaq[i]=10000000;
					continue;
				}//如果长度都不对的话 直接排除 
				int flag=1;
				for(int j=count(N[i]);j>(count(N[i])-Q[t][0]);j--)//从最后一位开始找 一直找到 搜索码的末尾 
				{
					int T=1;//用于计算位数 
					for(int I=0;I<count(N[i])-j+1;I++)
						T*=10;
					if((Q[t][1]%T)/(T/10)!=(N[i]%T)/(T/10))
						flag=0;				
				}
				if(flag==0)
				{
					qaq[i]=10000000;
				}
				else 
					qaq[i]=N[i];
			}
			sort(qaq,qaq+n);
			if(qaq[0]==10000000)
				cout<<-1<<endl;
			else 
				cout<<qaq[0]<<endl;
		}
	}
	return 0;
} 
