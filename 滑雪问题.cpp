// 滑雪问题.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string.h>
using namespace std;
int R, C, mapp[110][110];
int dis[4][2] = { {1,0},{0,1},{-1,0},{0,-1} };
int dp[110][110];
int dfs(int i, int j)
{
    if (dp[i][j])
        return dp[i][j];//如果已经搜索过这个位置那么直接返回答案
    //如果没有，那么就需要递归查询四周的路径长度
    int ans = 0;
    for (int t = 0; t < 4; t++)
    {
        int xx, yy;
        xx = i + dis[t][0];
        yy = j + dis[t][1];
        if (mapp[i][j] > mapp[xx][yy])
        {
            ans = max(ans, dfs(xx, yy));
        }        
    }
    dp[i][j] = ans + 1;
    return dp[i][j];
}
int main()
{
    cin >> R >> C;
    memset(dp, 0, sizeof(dp));
    for (int i = 0; i <= R + 1; i++)
    {
        for (int j = 0; j <= C + 1; j++)
        {
            mapp[i][j] = 10010;
        }
    }
    for (int i = 1; i <= R; i++)
    {
        for (int j = 1; j <= C; j++)
        {
            cin >> mapp[i][j];
        }
    }
    int ans = 0;
    for (int i = 1; i <= R; i++)
    {
        for (int j = 1; j <= C; j++)
        {
            ans = max(ans, dfs(i, j));
        }
    }
    cout << ans;
    return 0;
}