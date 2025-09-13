#include<bits/stdc++.h>
using namespace std;
int in[1100][1100];
int visit[1100][1100];
int a1,b1,a2,b2;
int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}}; 
int n,m;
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
inline int read()
{
    int X=0,w=0; char ch=0;
    while(!isdigit(ch)) {w|=ch=='-';ch=getchar();}
    while(isdigit(ch)) X=(X<<3)+(X<<1)+(ch^48),ch=getchar();
    return w?-X:X;
}
inline void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void bfs()
{
	priority_queue<node> q;
	node now,next;
	if(in[a1][b1]!=in[a2][b2]||(in[a1][b1]==0||in[a2][b2]==0))
	{
		printf("NO\n");
		return;
	}
	if(a1==a2&&b1==b2)
	{
		printf("NO\n");
	}
	now.x=a1;
	now.y=b1;
	now.step=-1;//转了几次 
	now.tt=5;
	q.push(now);
	visit[now.x][now.y]=0;//输入起点并使其被访问 
	while(!q.empty())
	{
		now=q.top();
		q.pop();
		for(int t=0;t<4;t++)
		{
			int xx,yy;
			xx=now.x+d[t][0];
			yy=now.y+d[t][1];
			int tt;
			tt=t+1;//记录一下当前往哪里走 
			if(xx>=1&&yy>=1&&xx<=n&&yy<=m&&(in[xx][yy]==0||xx==a2&&yy==b2))
			{//不能超出棋盘连线 不能已经访问 可以是空的或者是目标节点才能扩展 
				next.x=xx;//记录目标节点 
				next.y=yy;
				if(tt!=now.tt&&now.step+1<=2&&now.step+1<=2&&now.step+1<=visit[xx][yy])//如果转折了 转折不能超过两次 
				{
					next.tt=tt;
					next.step=now.step+1;
					visit[xx][yy]=now.step+1;
				//	cout<<"x   "<<xx<<"y   "<<yy<<"tt  "<<tt<<"step  "<<now.step+1<<endl; 
					if(xx==a2&&yy==b2)//找到目标节点则输出 
					{
						printf("YES\n");
						return;
					} 
					q.push(next);
				}
				if(tt==now.tt&&now.step<=2&&now.step<=visit[xx][yy])//如果没转折 转折不能超过两次 
				{
					next.tt=tt;
					next.step=now.step;
					visit[xx][yy]=now.step;
				//	cout<<"x   "<<xx<<"y   "<<yy<<"tt  "<<tt<<"step  "<<now.step<<endl;
					if(xx==a2&&yy==b2)//找到目标节点则输出 
					{
						printf("YES\n");
						return;
					}
					q.push(next);
				}				
			}
		}
	}
	printf("NO\n");
} 
int main()
{
	while(cin>>n>>m)
	{
		if(n==0&&m==0)
		{
			break;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				in[i][j]=read();
			}
		}		 
		int q;
		q=read();
		for(int i=1;i<=q;i++)
		{
			memset(visit,11,sizeof(visit));
			a1=read();
			b1=read();
			a2=read();
			b2=read();
			bfs();
		}		
	}
	return 0;	
} 
