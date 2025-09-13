#include <bits/stdc++.h>
using namespace std;
int N,A,B;
int k[250];
bool visit[250];
struct node
{
	int step;
	int num;
	friend bool operator < (const node &t1,const node &t2)
	{
		return t1.step>t2.step;
	}
};
void bfs()
{
	priority_queue <node> q;
	node now,next;
	now.num=A;
	now.step=0;
	q.push(now);
	visit[now.num]=1;
	while(!q.empty())
	{
		now=q.top();
	//	cout<<now.num<<endl;
		if(now.num==B)
		{
			cout<<now.step<<endl;
			return;
		}
		if(now.num+k[now.num]<=N&&!visit[now.num+k[now.num]])
		{
			visit[now.num+k[now.num]]=1;
			next.num=now.num+k[now.num];
			next.step=now.step+1;
			q.push(next);
		}
		if(now.num-k[now.num]>=1&&!visit[now.num-k[now.num]])
		{
			visit[now.num-k[now.num]]=1;
			next.num=now.num-k[now.num];
			next.step=now.step+1;
			q.push(next);
		}
		q.pop();
	}
	cout<<-1<<endl;
	return ;
}
int main()
{
	cin>>N;
	while(N!=0)
	{
		memset(visit,0,sizeof(visit));
		cin>>A>>B;
		for(int i=1;i<=N;i++)
		{
			cin>>k[i];
		}
		bfs();
		cin>>N;
	}
	return 0;
}
