#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define M 200005 
int n,m,s;//从s出发 
int head[N],dist[N],vis[N];
struct edge{
	int to;//该边的终点 
	int next;//同起点的下一条边 
	int w;//权值 
}e[M];
struct node{
	int num;//编号 
	int dis;//最小值 
	bool operator<(const node& a) const {return dis<a.dis;}//重载运算符
	bool operator>(const node& a) const {return dis>=a.dis;}
}st;
//邻接表+dijkstra+堆优化 


int main()
{
	cin>>n>>m>>s;
	memset(head,-1,sizeof(head));
	memset(dist,-1,sizeof(dist));
	for(int i=1;i<=n;i++)
	{
		int x,y,p;
		cin>>x>>y>>p;//x起点 y终点
		e[i].to=y;
		e[i].next=head[x];
		e[i].w=p;
		head[x]=i;
	}
	priority_queue<node,vector<node>,greater<node> >q;//优先队列 
	st.num=s;//当前点
	st.dis=0;
	dist[s]=0;
	q.push(st);//入堆 
	while(!q.empty())
	{
		st=q.top();//取最小值 
		q.pop();
		if(vis[st.num]) continue;//访问过就下一个 
		vis[st.num]=1;
		int now=head[st.num];
		while(now!=-1)//遍历邻接表 
		{
			if(dist[e[now].to]==-1||dist[e[now].to]>dist[st.num]+e[now].w)//松弛 
			{
				dist[e[now].to]=dist[st.num]+e[now].w;
				node tmp;
				tmp.dis=dist[e[now].to];tmp.num=e[now].to;
				q.push(tmp);//入堆 
			}
			now=e[now].next;
		}
	}
	for(int i=1;i<=n;i++)
		cout<<dist[i]<<" ";
	return 0;
}
/*

	for(int i=1;i<=n;i++)
		cout<<head[i]<<" ";
	cout<<endl;
	for(int i=1;i<cnt;i++)
		cout<<e[i].next<<" "; 
*/
