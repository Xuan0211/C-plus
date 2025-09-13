// 二分图BipartiteGraph.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <vector>
#define N 1100
#define INF 
using namespace std;
struct Edge
{
    int to;
    Edge* next;
    int w;//权值
};
class BiPartGraph
{
private:
    int visit[N];
    int match[N];
    bool maxmatch(int v);
    
public:
    Edge* head[N];
    int n;
    int m;
    int e;
    void init(int n,int m,int e);
    int MaxMatch();
    void addedge(int s, int t, int w)
    {
        t = this->n + t;
        Edge* now1;
        Edge* now2;
        now1 = (Edge*)malloc(sizeof(Edge));
        now2 = (Edge*)malloc(sizeof(Edge));
        now1->to = t;
        now2->to = s;
        now1->w = now2->w = w;
        now1->next = this->head[s]->next;
        this->head[s]->next = now1;
        now2->next = this->head[t]->next;
        this->head[t]->next = now2;
        //去重边
        /*
        now1->next = now2->next = NULL;
        Edge* now = this->head[s];
        
        while (now->next != NULL)
        {
            if (now->to == t)
                break;
            else
                now = now->next;
        }
        if (now->to != t && now->next == NULL)
        {
            now->next = now1;
        }
        now = this->head[t];
        while (now->next != NULL)
        {
            if (now->to == s)
                break;
            else
                now = now->next;
        }
        if (now->to != s && now->next == NULL)
        {
            now->next = now2;
        }
        */
        return;
    }
};
int BiPartGraph::MaxMatch()
{
    int ans = 0;
    memset(this->visit, 0, sizeof(this->visit));
    memset(this->match, 0, sizeof(this->match));
    for (int i = 1; i <= this->n; i++)
    {
        memset(this->visit, 0, sizeof(this->visit));
        if (maxmatch(i))
            ans++;
    }
    return ans;
}
bool BiPartGraph::maxmatch(int v)
{
    
    for (Edge* now = this->head[v]->next; now != NULL; now = now->next)
    {
        if (!this->visit[now->to])
        {
            visit[now->to] = 1;
            if (!this->match[now->to] || this->maxmatch(this->match[now->to]))
            {
                match[now->to] = v;
                return true;
            }
        }
    }
    return false;
}
void BiPartGraph::init(int n,int m,int e)
{
    //n代表左部点的个数，m代表右部点的个数,e代表边的条数
    this->n = n;
    this->m = m;
    this->e = e;
    for (int i = 0; i < n + m + 5; i++)
    {
        head[i] = (Edge*)malloc(sizeof(Edge));
        this->head[i]->to = 0;
        this->head[i]->next = NULL;        
    }
    while (e--)
    {
        //把n个点存在前面，m个点存在后面
        int s, t;
        cin >> s >> t;
        t = this->n + t;
        Edge* now1;
        Edge* now2;
        now1 = (Edge*)malloc(sizeof(Edge));
        now2 = (Edge*)malloc(sizeof(Edge));
        now1->to = t;
        now2->to = s;
        now1->next = now2->next = NULL;
        Edge* now = this->head[s];
        while (now->next != NULL)
        {
            if (now->to == t)
                break;
            else
                now=now->next;
        }
        if (now->to != t && now->next == NULL)
        {
            now->next = now1;
        }
        now = this->head[t];
        while (now->next != NULL)
        {
            if (now->to == s)
                break;
            else
                now=now->next;
        }
        if (now->to != s && now->next == NULL)
        {
            now->next = now2;
        }
    }
    return;
}
class UndirectedGraph
{
public:
    int n;
    Edge* head[N];
    void init(int n,int e)
    {
        //n代表点的个数,e代表边的条数
        this->n = n;
        for (int i = 0; i < n; i++)
        {
            head[i] = (Edge*)malloc(sizeof(Edge));
            head[i]->next = NULL;
            head[i]->to = 0;
        }
        while (e--)
        {
            int s, t;
            cin >> s >> t;
            Edge* now1;
            Edge* now2;
            now1 = (Edge*)malloc(sizeof(Edge));
            now2 = (Edge*)malloc(sizeof(Edge));
            now1->to = t;
            now2->to = s;
            now1->next = this->head[s]->next;
            now2->next = this->head[t]->next;
            this->head[s]->next = now1;
            this->head[t]->next = now2;
        }
        return;
    }
};
bool DFS(UndirectedGraph G, vector<int>& color, int v)
{
    //对联通子图进行染色检查
    for (Edge* now = G.head[v]->next; now != NULL; now = now->next)
    {
        if (color[now->to] == 0)
        {              
            color[now->to] = color[v] % 2 + 1;//染上不同的颜色
            if (!DFS(G, color, now->to))
                return false;
        }
        else
        {
            if (now->to != v && color[now->to] == color[v])//如果搜到一条颜色相同的边
            {
                return false;
            }
        }

    }
    return true;
}
bool Is_BiPartGraph(UndirectedGraph G)
{
    //染色法判断二分图
    //用DPS搜
    vector<int> color(G.n);
    for (int i = 0; i < G.n; i++)
        color[i] = 0;
    for (int i = 0; i < G.n; i++)
    {
        if (color[i] == 0)
        {
            color[i] = 1;
            if (!DFS(G, color, i))
                return false;
        }
    }
    return true;
}
class DAG
{
private:

public:
    int n;
    int e;
    Edge* head[N];
    void init(int n, int e)
    {
        //n代表点的个数,e代表边的条数
        this->n = n;
        this->e = e;
        for (int i = 0; i <= n; i++)
        {
            head[i] = (Edge*)malloc(sizeof(Edge));
            head[i]->next = NULL;
            head[i]->to = 0;
        }
        while (this->e--)
        {
            int s, t;
            cin >> s >> t;
            Edge* now1;
            now1 = (Edge*)malloc(sizeof(Edge));
            now1->to = t;
            now1->w = 0;
            now1->next = this->head[s]->next;
            this->head[s]->next = now1;
        }
        return;
    }
    int minGVcover_uninter()
    {
        if (this->n == 0) return 0;
        BiPartGraph BG;
        BG.init(this->n,this->n,0);
        //根据有向图拆分点位构造二分图
        for (int i = 1; i <= this->n; i++)
        {
            for (Edge* now = this->head[i]->next; now != NULL; now = now->next)
            {
                BG.addedge(i, now->to, 0);
            }
        }
        return this->n - BG.MaxMatch();
        
    }
    int minGVcover_inter()
    {
        if (this->n == 0) return 0;
        BiPartGraph BG;
        BG.init(this->n, this->n, 0);
        bool G[550][550];
        memset(G, 0, sizeof(G));
        for (int i = 1; i <= this->n; i++)
        {
            for (Edge* now = this->head[i]->next; now != NULL; now = now->next)
            {
                G[i][now->to] = 1;
            }
        }
        //利用弗洛伊德求传递闭包
        for (int k = 1; k <= this->n; k++)
            for (int i = 1; i <= this->n; i++)
                for (int j = 1; j <= this->n; j++)
                {
                    if (G[i][j]) continue;
                    if (i == j)
                    {
                        G[i][j] = 1;
                        continue;
                    }
                    if (G[i][k] && G[k][j])
                        G[i][j] = 1;
                }
        //建二分图
        for (int i = 1; i <= this->n; i++)
        {
            for (int j = 1; j <= this->n; j++)
            {
                if (G[i][j] && i != j)
                {
                    BG.addedge(i, j, 0);//二部图左侧序号 二部图右侧序号 这玩意儿自己会拆点
                }
            }
        }
        return this->n - BG.MaxMatch();
    }
};
int main()
{    
    int m, n;
    while (1)
    {
        cin >> n >> m;
        if (n == 0 && m == 0)
        {
            break;
        }
        DAG G;
        G.init(n, m);
        cout << G.minGVcover_inter() << endl;
    }
    return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
