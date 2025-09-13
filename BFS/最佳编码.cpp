#include<bits/stdc++.h>
using namespace std;
string str;
int num[30];
int sum;
priority_queue<int, vector<int>, greater<int> > q;
int bfs()
{
	int a,b;
	for(int i=1;i<=27;i++)
	{
		if(num[i]!=0)
			q.push(num[i]);
	}
	if(q.size()==1)
	{
		sum+=q.top();
		q.pop();
	}
	while(q.size()>1)
	{
		a=q.top();
		q.pop();
		b=q.top();
		q.pop();
		sum+=a+b;
		q.push(a+b);
	}
	return sum;
}
int main()
{
	while(cin>>str)
	{
		if(str=="END")
			break;
		while(!q.empty())
		{
			q.pop();
		}
		sum=0;
		memset(num,0,sizeof(num));
		for(int i=0;i<str.length();i++)
		{
			if(str[i]=='_')
				num[27]++;
			else 
				num[str[i]-'A'+1]++;
		}
		bfs();
		cout<<8*str.length()<<" "<<sum<<" ";
		printf("%.1f\n",8*str.length()*1.0/sum*1.0);
	}
}
