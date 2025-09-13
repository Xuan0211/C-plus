/*  众所周知，13号又是星期五成为“黑色星期五”，真的是一个不寻常的日子吗？13号是星期五比13号是星期一、13号是星期二、……、13号是星期日要少吗？     PIPI想知道这个问题的答案，所以想请聪明的你来写一个程序来计算在n年里每月13日落在星期一、星期二、……、星期日的次数。
这个测试从1900年1月1日到1900 + n - 1年12月31日。n是一个正整数且不大于400。
这里有一些你要知道的：
（1） 1900年1月1日是星期一。
（2） 4，6，11和9月有30天。其他月份除了2月有31天。闰年2月有29天，平年2月有28天。
（3） 年份可以被4整除并且不能被100整除，或者能够被400整除，那么该年为闰年。例如，1992 = 4 * 498 所以 1992年是闰年，但是1990年不是闰年。1700，1800，1900和2100年是平年，而2000年是闰年。
*/
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int month[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
int ans[7] = { 0 };
bool IsRun(int year)
{
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
        return 1;
    else
        return 0;
}
int main()
{
    int n;
    while (cin >> n)
    {

        memset(ans, 0, sizeof(ans));
    
    
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            for (int mm = 0; mm < 12; mm++)
            {
                // count += 12;//加12呢
                ans[(count + 12) % 7]++;
                count += month[mm];
                if (mm == 1 && IsRun(1900 + i))
                count++;
             }
         }
        cout << ans[5] << " " << ans[6];
        for (int i = 0; i <= 4; i++)
        {
            cout << " " << ans[i];
        }
        cout << endl;
    }
}
