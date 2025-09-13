#include <bits/stdc++.h>

using namespace std;


struct Node
{
    int end, w;

    Node(int t, int c) : end(t), w(c) {}

    bool operator<(const Node& obj) const
    {
        return w > obj.w;
    }
};

int P, C, N;
vector<int> Po(505);
vector<vector<Node> > G(805);
vector<int> d(805, INT_MAX);

void Dijkstra(int start);
inline void init();

int cal()
{
    int sum = 0;
    for (int i = 1; i <= N; ++i) {
        sum += d[Po[i]];
    }

    return sum;
}


int solve()
{
    int res = INT_MAX;
    for (int i = 1; i <= P; ++i) {
        Dijkstra(i);
        res = min(res, cal());
    }

    return res;
}



int main()
{
    cin >> N >> P >> C;
    for (int i = 1; i <= N; ++i) 
    {
        cin >> Po[i];
    }

    int start, end, w;
    for (int i = 0; i < C; ++i) 
    {
        cin >> start >> end >> w;
        G[start].push_back(Node(end, w));
        G[end].push_back(Node(start, w));
    }

    cout << solve() << endl;

    return 0;
}
inline void init()
{
    fill(d.begin(), d.begin() + P + 5, INT_MAX);
}


void Dijkstra(int start)
{
    init();

    d[start] = 0;

    priority_queue<Node> pq;

    pq.push(Node(start, 0));

    while (!pq.empty()) {
        Node tmp = pq.top(); pq.pop();

        int start = tmp.end;
        int len = G[start].size();
        for (int i = 0; i < len; ++i)
        {
            Node& New = G[start][i];
            if (d[New.end] > d[start] + New.w)
            {
                d[New.end] = d[start] + New.w;
                pq.push(Node(New.end, d[New.end]));
            }
        }
    }
}

