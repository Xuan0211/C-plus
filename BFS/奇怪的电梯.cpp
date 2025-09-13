#include<bits/stdc++.h>
using namespace std;
struct node
{
	int step;
	int floor;
//	int visit;
	int w;	
}a[220];
queue<node> q;
int visit[220];
int N,A,B;
int bfs()
{
	node now,next;
	q.push(a[A]);
	visit[A]=0;
	while(!q.empty())
	{		
		now=q.front();
		if(now.floor==B)
		{
			return now.step;
		}
		
		q.pop();		
		if(now.floor+now.w<=N&&visit[now.floor+now.w])
		{
		//    cout<<1;
		 //   cout<<now.floor;
		  //  cout<<now.floor+now.w<<endl;
			next.step=now.step+1;
			next.floor=now.floor+now.w;
			visit[now.floor+now.w]=0;
			next.w=a[now.floor+now.w].w;
			q.push(next);
			
		}
		if(now.floor-now.w>0&&visit[now.floor-now.w])
		{
		//	cout<<2;
		//	cout<<now.floor;
		//	cout<<now.floor-now.w<<endl;
			next.step=now.step+1;
			next.floor=now.floor-now.w;
			visit[now.floor-now.w]=0;
			next.w=a[now.floor-now.w].w;
			q.push(next);
		}
		
		
	}
	return -1;
}
int main()
{
	cin>>N;
	while(N!=0)
	{
		while (!q.empty()) q.pop();
		memset(visit,1,sizeof(visit));
		cin>>A>>B;
		for(int i=1;i<=N;i++)
		{
			cin>>a[i].w;
			a[i].step=0;
			visit[i]=1;
			a[i].floor=i;
		}
		cout<<bfs()<<endl;
		cin>>N;
	}
	return 0;
}
