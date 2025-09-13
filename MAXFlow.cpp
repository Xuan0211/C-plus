// MAXFlow.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <bits/stdc++.h>
using namespace std;
#define N 305
#define INF 0x7ffffff
class MaxFlow
{
private:
    int s;//起点
    int t;//终点
    int n;//整张图的节点数量
    int flow[N];//流到N号点的流量
    int pre[N];//N号点的前驱，用于记录增广路径并回溯更新剩余网络
    int G[N][N];//流网络的邻接矩阵
    int bfs();//用于寻找增广路径 如果找到，就返回增广的流量increase，如果找不到就返回-1
    void init();
public:
    int maxflow();//函数入口
    
};
int MaxFlow::maxflow()
{
    int maxflow = 0;//用于记录整张图的最大流
    int increase=0;
    //初始化流网络
    this->init();
  //  cout << this->G[1][1] << endl;
    while ((increase = bfs())!=-1)
    {
        //更新剩余网络
        int now = t;
        while (now != s)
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
    cin >> this->n >> this->s >> this->t >> w;
    for (int i = 0; i < this->n; i++)
        for (int j = 0; j < this->n; j++)
            this->G[i][j] = 0;
    for (int i = 0; i < w; i++)
    {
        int x, y;
        cin >> x >> y;
        cin >> this->G[x][y];
    }
    return;
}
int MaxFlow::bfs()
{
    //初始化
    for (int i = 0; i < N; i++)
    {
        pre[i] = -1;
    }
    for (int i = 0; i < N; i++)
    {
        flow[i] = 0;
    }
   
    //初始化s
    pre[s] = 0;
    flow[s] = INF;
    queue <int> Q;
    Q.push(s);
    while (!Q.empty())
    {
        int now;
        now = Q.front();
        Q.pop();
        if (now == this->t) break;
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
    if (pre[t]==-1)
        return -1;//找不到返回-1
    else
        return this->flow[t];
}
int main()
{
    MaxFlow F;
    cout<<F.maxflow();
    return 0;
}
