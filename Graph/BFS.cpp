#include "Graph.h"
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
            if (G.arcs[now][i].adj != INF && Visit[i] == 0)
            {
                Q.push(i);
                Visit[i] = 1;
                cout << i;
            }
        }
    }
    cout << endl;
    return false;
}