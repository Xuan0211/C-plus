#include <bits/stdc++.h>
#include <time.h>
#define INF 0x3f3f3f2f
using namespace std;
int test[4] = { 1000,500,100 };
int p[1010];
int dp[1010][1010];
int s[1010][1010];
void getTestData(int N)
{
    memset(p, 0, sizeof(p));
    for (int i = 0; i <= N; i++)
    {
        p[i] = rand() % 1000;
    }
    return;
}
void dp1(int N)
{
    memset(dp, 0, sizeof(dp));
    for (int i = 1; i <= N; i++)
    {
        for (int j = 1; j <= N; j++)
        {
            dp[i][j] = INF;
        }
        dp[i][i] = 0;
    }
    for (int l = 2; l <= N; l++)
    {
        for (int i = 1; i <= N - l + 1; i++)
        {
            int j = i + l - 1;
            for (int k = i; k <= j - 1; k++)
            {
                int t;
                t = dp[i][k] + dp[k + 1][j] + p[i - 1] * p[k] * p[j];
                dp[i][j] = min(dp[i][j], t);
            }
        }
    }
    return;
}
void dp2(int N)
{
    memset(dp, 0, sizeof(dp));
    memset(s, 0, sizeof(s));
    for (int i = 1; i <= N; i++)
    {
        for (int j = 1; j <= N; j++)
        {
            s[i][j] = 0;
            dp[i][j] = INF;
        }
        s[i][i] = i;
        dp[i][i] = 0;
    }
    for (int l = 2; l <= N; l++)
    {
        for (int i = 1; i <= N - l + 1; i++)
        {
            int j = i + l - 1;
            for (int k = s[i][j - 1]; k <= s[i + 1][j]; k++)
            {
                int t;
                t = dp[i][k] + dp[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (dp[i][j] > t)
                {
                    dp[i][j] = t;
                    s[i][j] = k;
                }

            }
        }
    }
    return;
}
int main()
{
    cout << "-------------------------------------------" << endl;
    cout << "测试开始" << endl;
    cout << "-------------------------------------------" << endl;
    srand((unsigned)time(0));
    clock_t start, end;
    int T = 3;
    while (T--)
    {
        getTestData(test[T]);
        cout << "随机生成了" << test[T] << "个矩阵" << endl;
        start = clock();
        dp1(test[T]);
        end = clock();
        cout << "普通区间动态规划耗时 time = " << double(end - start) / CLOCKS_PER_SEC << "s" << endl;
        start = clock();
        dp2(test[T]);
        end = clock();
        cout << "带有四边形不等式优化的区间动态规划耗时 time = " << double(end - start) / CLOCKS_PER_SEC << "s" << endl;
    }
    cout << "-------------------------------------------" << endl;
    cout << "测试结束";
    return 0;
}