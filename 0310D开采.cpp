#include <bits/stdc++.h>
#define MAXN 1010
#define INF 0x7ffffff
using namespace std;
int M,N;
int P[MAXN];
int Y[MAXN][MAXN];
class MaxFlow
{
private:
    int S;//起点
    int T;//终点
    int n;//整张图的节点数量
    int flow[MAXN];//流到N号点的流量
    int pre[MAXN];//N号点的前驱，用于记录增广路径并回溯更新剩余网络
    int G[MAXN][MAXN];//流网络的邻接矩阵
    int bfs();//用于寻找增广路径 如果找到，就返回增广的流量increase，如果找不到就返回-1
    void init();
public:
  void AddEdge(int x,int y,int w)
  {
    //在x->y间创建一条流量为w的边
    this->G[x][y]=w;
    return;
  }
    int maxflow();//函数入口
    
};
int MaxFlow::maxflow()
{
    int maxflow = 0;//用于记录整张图的最大流
    int increase=0;
    //初始化流网络
    this->init();
    while ((increase = bfs())!=-1)
    {
        //更新剩余网络
        int now = T;
        while (now != S)
        {
            this->G[pre[now]][now] -= increase;
            this->G[now][pre[now]] += increase;
            now = pre[now];
        }
        //最大流增加增广的流量 为啥是加法捏
        maxflow += increase;
    }
    return maxflow;
}
void MaxFlow::init()
{
    int w;
  
  //狠狠输入
  cin>>M>>N;
  this->n=N+2;
  this->S=0;
  this->T=N+1;  
  //狠狠初始化

    for (int i = 0; i < this->n; i++)
        for (int j = 0; j < this->n; j++)
            this->G[i][j] = 0;
  
  for(int i=1;i<=M;i++)
  {
    //输入猪圈中猪猪的数量
    cin>>P[i];
  }

  memset(Y,0,sizeof(Y));
  for(int i=1;i<=N;i++)
  {
    int t;
    cin>>t;
    for(int j=1;j<=t;j++)
    {
      int pig;
      cin>>pig;
      Y[pig][++Y[pig][0]]=i;//以猪圈为索引，记录那些人拿到了猪圈钥匙
    }

    int w;
    cin>>w;
    
    this->AddEdge(i,this->T,w);
    
  }

  for(int i=1;i<=M;i++)
  {
    for(int j=1;j<=Y[i][0];j++)
    {
      if(j==1)
      {
        this->AddEdge(S,Y[i][1],G[S][Y[i][1]]+P[i]);
      }
    
    	if(j!=Y[i][0])
        {
          this->AddEdge(Y[i][j],Y[i][j+1],INF);
        }
    }
  }
    return;
}
int MaxFlow::bfs()
{
    //初始化
    for (int i = 0; i < MAXN; i++)
    {
        pre[i] = -1;
    }
    for (int i = 0; i < MAXN; i++)
    {
        flow[i] = 0;
    }
   
    //初始化s
    pre[S] = 0;
    flow[S] = INF;
    queue <int> Q;
    Q.push(S);
    while (!Q.empty())
    {
        int now;
        now = Q.front();
        Q.pop();
        if (now == this->T) break;
        for (int i = 0; i < this->n ; i++)
        {
            if (this->G[now][i] != 0 && pre[i] == -1)//双条件 还得是没访问过的
            {
                Q.push(i);
                flow[i] = min(flow[now], this->G[now][i]);//前面的管子细还是后面的管子细
                pre[i] = now;
            }       
        }
    }
    if (pre[T]==-1)
        return -1;//找不到返回-1
    else
        return this->flow[T];
}
int main()
{
    MaxFlow F;
    cout<<F.maxflow();
    return 0;
}