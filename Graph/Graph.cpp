#include "Graph.h"
using namespace std;
void DFS(int vex, int color[],AdjMatrix G)
{
    if (color[vex]) return;
    color[vex] = Grey;
    for (int i = 1; i <= MAX_VERTEX; i++)
    {
        if (G[vex][i].adj == 1 && color[i] == White)
        {
            DFS(i, color, G);
        }
    }
    color[vex] = Black;//访问结束 
    cout << vex;
}

//非递归DFS
void DFSByStack(int vex, int color[], AdjMatrix G)
{
    stack <int> S;
    for (int i = 1; i <= vex; i++)
    {
        if (color[i] == White)
        {
            S.push(i);
            color[i] = Grey;
            while (!S.empty())
            {
                int now;
                now = S.top();
                int j;
                for (j = 1; j <= vex; j++)
                {
                    if (G[now][j].adj == 1 && color[j] == White)
                    {
                        color[j] = Grey;
                        S.push(j);
                        break;
                    }
                }
                if (j > vex)
                {
                    S.pop();
                    color[i] = Black;

                }
            }
        }
    }
    return;
}
void GraphTavel(AdjMatrix G)
{
    int color[MAX_VERTEX];
    memset(color, White, sizeof(color));
    for (int i = 1; i <= MAX_VERTEX; i++)
    {
        if (color[i] == White)
        {
            DFS(i, color, G);
        }
    }
    cout << endl;
    return;
}
void DFS_IsCircle(int vex, MGragh G, int color[], bool& IsCircle)
{
    static int father[MAX_VERTEX] = { 0 };
    color[vex] = Grey;
    if (IsCircle == true) return;
    if (color[vex] == Black)   return;
    for (int i = 1; i <= MAX_VERTEX; i++)
    {
        if (G.arcs[vex][i].adj != INF)
        {
            if (color[i] == Grey && father[vex] != i)
            {
                IsCircle = true;
                return;
            }
            if (color[i] == White)
            {
                color[i] = Grey;
                father[i] = vex;
                DFS_IsCircle(i, G, color, IsCircle);
            }         
            if (IsCircle == true) return;
        }
    }
    color[vex] = Black;
    return;
}
/*
bool BFS(MGragh G, Vextype Start, Vextype End)
{
    int c = 0;
    queue <Vextype> Q;
    int Visit[MAX_VERTEX];
    memset(Visit, 0, sizeof(Visit));
    Q.push(Start);
    Visit[Start] = 1;
    cout << Start;
    Vextype now;
    while (!Q.empty())
    {
        now = Q.front();
        Q.pop();
        if (now == End)    return true;
        for (int i = 1; i <= MAX_VERTEX; i++)
        {
            if (G.arcs[now][i].adj != INF&&Visit[i]==0)
            {
                Q.push(i);
                Visit[i] = 1;
                cout << i;
            }
        }
    }
    cout << endl;
    return false;
}*/