#include<bits/stdc++.h>
using namespace std;
#define INF 100000
struct node
{
	int x,y,step,xx,yy;
	friend bool operator < (const node &t1,const node &t2)
	{
		return t1.step>t2.step;
	}
};
int visit[105][105];
int x[105][105];
int y[105][105];
int qwq[105][105];
bool qvq[105][105];
char in[105][105];
int N,M;
int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}}; 
int ans;
int flag;
void qaq(int X,int Y,int t)
{
	if(X==0&&Y==0)
	{
		printf("1s:(0,0)->");
		return;
	}
	qaq(x[X][Y],y[X][Y],t-qwq[X][Y]);
	printf("(%d,%d)\n",X,Y);
	if(qvq[X][Y])
	{
		for(int i=t-qwq[X][Y]+1;i<t;i++)
		printf("%ds:FIGHT AT (%d,%d)\n",i,X,Y);
	}
	if(!(X==N-1&&Y==M-1))
		printf("%ds:(%d,%d)->",t,X,Y);
} 
void bfs()
{
	priority_queue<node> q;
	node now,next;
	now.x=0;
	now.y=0;
	now.step=0;
	visit[0][0]=0;
	q.push(now);
	while(!q.empty())
	{
		now=q.top();
		q.pop();
		if(now.x==N-1&&now.y==M-1)
		{
			printf("It takes %d seconds to reach the target position, let me show you the way.\n",now.step);
			flag=1;
			ans=now.step;
			return;
		}
		
		for(int i=0;i<4;i++)
		{
			int xx,yy;
			xx=now.x+d[i][0];
			yy=now.y+d[i][1];
		//	cout<<"xx  "<<xx<<"yy  "<<yy<<endl;
		//	if(xx>=0&&yy>=0&&xx<N&&yy<M&&visit[xx][yy]>now.step+1)
		//		cout<<22222222<<endl;
			if(xx>=0&&yy>=0&&xx<N&&yy<M&&visit[xx][yy]>now.step+1&&in[xx][yy]=='.')
			{
				next.x=xx;
				next.y=yy;
				next.step=now.step+1;
			//	cout<<"xx  "<<xx<<"yy  "<<yy<<"step  "<<now.step+1<<endl;
				visit[xx][yy]=next.step;
				x[xx][yy]=now.x;
				y[xx][yy]=now.y;
				qwq[xx][yy]=1;
				qvq[xx][yy]=0;
				q.push(next);
			}
			if(xx>=0&&yy>=0&&xx<N&&yy<M&&visit[xx][yy]>now.step+in[xx][yy]-'0'&&in[xx][yy]>='0'&&in[xx][yy]<='9')
			{
				next.x=xx;
				next.y=yy;
				next.step=now.step+in[xx][yy]-'0'+1;
			//	cout<<"xx1  "<<xx<<"yy1  "<<yy<<"step1  "<<now.step+in[xx][yy]-'0'+1<<endl;
				visit[xx][yy]=next.step;
				x[xx][yy]=now.x;
				y[xx][yy]=now.y;
				qwq[xx][yy]=in[xx][yy]-'0'+1;
				qvq[xx][yy]=1;
				q.push(next);
			}
		}
	}	
	printf("God please help our poor hero.\n");
}
int main()
{
	while(scanf("%d%d",&N,&M)!=EOF)
	{
		int wall=0;
		for(int i=0;i<N;i++)
		{
			for(int j=0;j<M;j++)
			{
				cin>>in[i][j];
			//	scanf("%c",&in[i][j]);
		//		cout<<"|"; 
				if(in[i][j]=='X')
				{
					wall++;
				}
			}
		//	cout<<1111111111<<endl;
		}	
		if(N*M-wall<N+M-2)
		{
			printf("God please help our poor hero.\n");
			continue;
		}
		for(int i=0;i<N;i++)
		{
			for(int j=0;j<M;j++)
			{
				visit[i][j]=INF;
			}
		}
		flag=0;
		bfs();
		if(flag)
		{
			qaq(N-1,M-1,ans+1);
		}
		printf("FINISH\n");
	} 
} 
