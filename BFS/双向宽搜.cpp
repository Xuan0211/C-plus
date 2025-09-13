#include<bits/stdc++.h>
using namespace std;
struct qtp{
	int x,y;
}q[2][100000];
int test,ans,n,l[2],r[2];
int dis[2][301][301],v[2][301][301];
int dx[8]={1,2,2,1,-1,-2,-2,-1};
int dy[8]={2,1,-1,-2,-2,-1,1,2};
int expand(int k)//对队列k进行扩展一步 
{
	int t,i,j,x,y,d,tx,ty;
	x=q[k][l[k]].x;//队列k的队首元素 
	y=q[k][l[k]].y;
	d=dis[k][x][y];//到达该点的最少步数 
	for(i=0;i<8;i++)
	{
		tx=x+dx[i];	
		ty=y+dy[i];
		if(tx>=0 && tx<=n && ty>=0 && ty<=n && !v[k][tx][ty])
		{
			v[k][tx][ty]=1;
			r[k]++;//入队，队尾+1 
			q[k][r[k]].x=tx;
			q[k][r[k]].y=ty;
			dis[k][tx][ty]=d+1;
			if(v[1-k][tx][ty])//如果该点另一个队列也访问过，则重合了，返回结果 
			{
				ans=dis[k][tx][ty]+dis[1-k][tx][ty];//两个步数加起来 
				return 1;
			}
		}
	} 
	return 0;
}
void bfs()
{
	if(q[0][1].x==q[1][1].x && q[0][1].y==q[1][1].y)//起点与终点相同直接退出 
	{
		ans=0;
		return ;
	}
	v[0][q[0][1].x][q[0][1].y]=1;//队列0中，点标记已访问 
	v[1][q[1][1].x][q[1][1].y]=1;//队列1中，点标记已访问
	l[0]=1,r[0]=1;//队列0队首队尾初始化 
	l[1]=1,r[1]=1;
	while(l[0]<=r[0] && l[1]<=r[1])//当两个队列同时不为空时 
	{
		if(r[0]-l[0]<r[1]-l[1])//队列0中元素少 
		{
			if(expand(0))return ;//扩展队列0，如果得到结果退出 
			l[0]++;//队列0中队首元素出队 
		}
		if(r[0]-l[0]>=r[1]-l[1])//队列0中元素多 
		{
			if(expand(1))return ;//扩展队列1 
			l[1]++;//队列1中队首元素出队 
		}
	}
}
int main()
{
	cin>>test;
	for(int i=1;i<=test;i++)
	{
		memset(v,false,sizeof(v));
		memset(q,0,sizeof(q));
		memset(dis,0,sizeof(dis));
		cin>>n;
		n--;
		cin>>q[0][1].x>>q[0][1].y;//起始点入队列0 
		cin>>q[1][1].x>>q[1][1].y;//终点入队列1 
		bfs();
		cout<<ans<<endl;
	}
	return 0;
}
