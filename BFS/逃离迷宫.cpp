#include<bits/stdc++.h>
using namespace std;
char in[105][105];
int n,m;
int k;
int a1,b1,a2,b2;
int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}}; 
int visit[105][105];
struct node
{
	int x;
	int y;
	int step;
	int tt;//状态 1上 2下 3左 4右 
	friend bool operator < (const node &t1,const node &t2)
	{
		return t1.step>t2.step;
	}
};
void bfs()
{
	priority_queue<node> q;
	if(in[a1][b1]=='*'||in[a2][b2]=='*')
	{
	//	cout<<111111<<endl;
		printf("no\n");
		return;
	}
	if(a1==a2&&b1==b2)
	{
		printf("yes\n");
		return;
	} 
	node now,next;
	now.x=a1;
//	cout<<a1<<b1<<endl; 
	now.y=b1;
	now.step=-1;//转了几次 
	now.tt=5;
	q.push(now);
	visit[now.x][now.y]=0;//输入起点并使其被访问 
	while(!q.empty())
	{
		//cout<<11211111<<endl;
		now=q.top();
		q.pop();
		for(int t=0;t<4;t++)
		{
			int xx,yy;
			xx=now.x+d[t][0];
			yy=now.y+d[t][1];
			int tt;
			tt=t+1;//记录一下当前往哪里走 
			if(xx>=1&&yy>=1&&xx<=m&&yy<=n&&(in[xx][yy]=='.'||xx==a2&&yy==b2))
			{//不能超出棋盘连线 不能已经访问 可以是空的或者是目标节点才能扩展 
				next.x=xx;//记录目标节点 
				next.y=yy;
				if(tt!=now.tt &&now.step+1<=k&&now.step+1<=visit[xx][yy])//如果转折了 转折不能超过两次 
				{
					next.tt=tt;
					next.step=now.step+1;
					visit[xx][yy]=now.step+1;
			//		cout<<"x   "<<xx<<"y   "<<yy<<"tt  "<<tt<<"step  "<<now.step+1<<endl; 
					if(xx==a2&&yy==b2)//找到目标节点则输出 
					{
						printf("yes\n");
						return;
					} 
					q.push(next);
				}
				if(tt==now.tt&&now.step<=k&&now.step<=visit[xx][yy])//如果没转折 转折不能超过两次 
				{
					next.tt=tt;
					next.step=now.step;
					visit[xx][yy]=now.step;
			//		cout<<"x   "<<xx<<"y   "<<yy<<"tt  "<<tt<<"step  "<<now.step<<endl;
					if(xx==a2&&yy==b2)//找到目标节点则输出 
					{
						printf("yes\n");
						return;
					}
					q.push(next);
				}				
			}
		}
	}
	printf("no\n");
	return;	
}
int main()
{
	int T;
	cin>>T;
//	cout<<122221<<endl;
	while(T--)
	{
		scanf("%d%d",&m,&n);
//		cout<<111111111<<endl;
		for(int i=1;i<=m;i++)
		{
			for(int j=1;j<=n;j++)
			{
				cin>>in[i][j];
			}
		}
	//	for(int i=1;i<=m;i++)
	//	{
	//		for(int j=1;j<=n;j++)
	//		{
	//			cout<<in[i][j];
	//		}
	//		cout<<endl;
	//	}
		scanf("%d%d%d%d%d",&k,&b1,&a1,&b2,&a2);
		memset(visit,11,sizeof(visit));
		bfs();
	}
	return 0;
}
