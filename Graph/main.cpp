#include "Topological_sorting.h"
#include <iostream>
int main()
{
    FILE* stream;
    freopen_s(&stream, "test.txt", "r", stdin);
    MGragh G;
    Arc A;
    int N;
    int M;
    cin >> M;
    G.vexnum = M;
    cin >> N;
    A.Init(N);
    G.Init(A);
    Topological_Sorting(G);
    return 0;
}