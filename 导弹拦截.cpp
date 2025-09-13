#include <bits/stdc++.h>
using namespace std;
int in[100010];
int end1[100010];
int end2[100010];
int CeilIndex1(int end[], int l, int r, int x)
{
    int mid = (l + r) / 2;
    while (r - l > 1)
    {
        mid = (l + r) / 2;
        if (end[mid] >= x)
        {
            r = mid;
        }
        else
        {
            l = mid;
        }
    }
    return r;
}
int CeilIndex2(int end[], int l, int r, int x)
{
    int mid = (l + r) / 2;
    while (r - l > 1)
    {
        mid = (l + r) / 2;
        if (end[mid] >= x)
        {
            l = mid;
        }
        else
        {
            r = mid;
        }
    }
    return r;
}
int main()
{
    //  freopen("E:\\test.in","r",stdin);


    int c = 0;
    while (scanf("%d", &in[++c]) != EOF);
    c--;//这个很灵性呢

    //也就是 优化算法，求最长上升子序列 和 最长不升子序列
    end1[1] = end2[1] = in[1];
    int c1 = 1;
    int c2 = 1;
    for (int i = 2; i <= c; i++)
    {
        if (in[i] < end1[1])
            end1[1] = in[i];
        else if (in[i] > end1[c1])
            end1[++c1] = in[i];
        else
            end1[CeilIndex1(end1, 0, c1, in[i])] = in[i];

        if (in[i] > end2[1])
            end2[1] = in[i];
        else if (in[i] <= end2[c2])
            end2[++c2] = in[i];
        else
            end2[CeilIndex2(end2, 0, c2, in[i])] = in[i];
    }
    cout << c2 << endl << c1;
    return 0;
}