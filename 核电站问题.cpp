// 核电站问题.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N, M;
    long long int dp[60];
    memset(dp, 0, sizeof(dp));
    cin >> N >> M;
    dp[0] = 1;
    for (int i = 1; i <= N; i++)
    {
        if (i >= M + 1)
        {
            dp[i] = dp[i - 1] * 2 - dp[i - M - 1];
        }            
        else if (i == M)
        {
            dp[i] = dp[i - 1] * 2 - 1;
        }
        else
        {
            dp[i] = dp[i - 1] * 2;
        }           
    }
    cout << dp[N];
    return 0;
}

