#include<bits/stdc++.h>
using namespace std;
#define INF 500010
#define INF1 2147483647
bool visit[INF]={0};//是否作为过起点
long long int dis[INF];//距离
int n,m,s;
int a,b,c;
int head[INF];//头结点数组
struct node
{
	int next,to,w;//to 是前面的入节点 next 是后面的箭头	
}f[INF]; 

void add(int m)
{    
	int qaq=0;
	for(int i=1;i<=m;i++)//加M条边 
	{
		int x,y,ww;		
		cin>>x>>y>>ww;//从x 向y
		f[qaq].to=y;
		f[qaq].w=ww;
		f[qaq].next=head[x];
		head[x]=qaq;
		qaq++;		
	}
} 

int main()
{
	scanf("%d%d%d",&n,&m,&s);
	for(int i=1;i<=n;i++) dis[i]=INF1;
	memset(head,-1,sizeof(head));
	add(m);
	int now=s;
    dis[s]=0;    
    while(!visit[now])//即搜完整张图
    {
        visit[now]=true;//已做为过起点 即已经确定了最小值 
        int i;
        i=head[now];
		long long int minn=INF1;
        while(i!=-1)
        {
        	if(!visit[f[i].to]&&dis[f[i].to]>dis[now]+f[i].w)
            	dis[f[i].to]=dis[now]+f[i].w;//更新操作，先更新，没遍历过的统统加到图里面去更新一波 
            i=f[i].next;
		}
        for(int j=1;j<=n;j++)
        {
            if(!visit[j]&&minn>dis[j])//取新的最小值 可以确定这一节点的最小值了 
            {
                minn=dis[j];
                now=j;
            }
        }
    }
    for(int i=1;i<=n;i++)
		printf("%lld ",dis[i]);
	return 0;
}
