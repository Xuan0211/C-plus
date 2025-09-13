#include<bits/stdc++.h>
using namespace std;
void bfs();
char in[260][260];
int w[260][260];
int R,C;
int I,J;
int ii,jj;
//int ans[40000];
int minn=100000;
struct node
{
	int x;
	int y;
	int step;
};
int dir[4][2]={{1,0},{0,1},{-1,0},{0,-1}};
void bfs()
{
	queue <node> q;
	node now,next;
	now.x=ii;
	now.y=jj;
	now.step=0;
	q.push(now);
	in[ii][jj]='#';//第一个 
	while(!q.empty())
	{
		now=q.front();
		if(now.x==I&&now.y==J)
		{			
		//	ans[cnt]=now.step;
		//	cout<<now.step<<endl;
		//	cout<<ans[qaq]<<"  ||  ";
			minn=min(minn,now.step);
		//	cout<<"qwq"; 
		//	cnt++; 
		//	return;
		}					
		q.pop();
		for(int t=0;t<=3;t++)
		{
			int xx,yy;
			xx=now.x+dir[t][0];
			yy=now.y+dir[t][1];
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&(in[xx][yy]=='.'||in[xx][yy]=='T'))
			{
				if(in[xx][yy]!='T')
					in[xx][yy]='!';
				next.x=xx;
				next.y=yy;
				w[xx][yy]=min(w[xx][yy],(now.step)+1);
				next.step=w[xx][yy];
			//	cout<<xx<<"  "<<yy<<"  "<<next.step<<endl; 
				q.push(next);														
			}
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&in[xx][yy]=='P')
			{
				if(in[xx][yy]!='T')
					in[xx][yy]='@';
				next.x=xx;
				next.y=yy;
				w[xx][yy]=min(w[xx][yy],(now.step)+2);
				next.step=w[xx][yy];
			//	cout<<xx<<"  "<<yy<<"  "<<next.step<<endl; 
				q.push(next);														
			}
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&in[xx][yy]=='!')
			{
				if(w[xx][yy]>(now.step)+1)
				{
					next.x=xx;
					next.y=yy;
					w[xx][yy]=min(w[xx][yy],(now.step)+1);
					next.step=w[xx][yy];
			//		cout<<xx<<"  "<<yy<<"  "<<next.step<<endl; 
					q.push(next);	
				}																	
			}
			if(xx>=1&&yy>=1&&xx<=R&&yy<=C&&in[xx][yy]=='@')
			{
				if(w[xx][yy]>(now.step)+2)
				{
					next.x=xx;
					next.y=yy;
					w[xx][yy]=min(w[xx][yy],(now.step)+2);
					next.step=w[xx][yy];
				//	cout<<xx<<"  "<<yy<<"  "<<next.step<<endl; 
					q.push(next);	
				}																	
			}		
		}
	}
		
}
int main()
{
	int T;
	cin>>T;
	for(int t=1;t<=T;t++)
	{
		//cnt=1;
		for(int i=0;i<260;i++)
		{
			for(int j=0;j<260;j++)
			{
				w[i][j]=100000;
			}			
		}
//		cout<<1;
		cin>>R>>C;
		for(int i=0;i<=R+2;i++)
			for(int j=0;j<=C+2;j++)
			{
				in[i][j]='#';
			}//初始化 全是栅栏 
		minn=100000;
		for(int i=1;i<=R;i++)
			for(int j=1;j<=C;j++)
			{
				cin>>in[i][j];
				if(in[i][j]=='T')
				{
					I=i;
					J=j;//找到目的地； 
				}
				if(in[i][j]=='O')
				{
					ii=i;
					jj=j;//找到起点； 
				}
			}
	//		cout<<I<<J;
	//		cout<<1;
			bfs();
	//		cout<<1;
		//	sort(ans+1,ans+qaq+1);
	//		cout<<ans[0];
			if(minn==100000)
			{
				cout<<"Rescue failure"<<endl; 
			}
			else 
				cout<<minn<<endl;
	}
	return 0;
}
