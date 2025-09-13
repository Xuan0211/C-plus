#include <bits/stdc++.h>
using namespace std;
int t, GYS, GBS, year, mm, dd, a1, a2;
int month[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
int confirm(int x, int y);

int main()
{
    int k;
    scanf("%d", &t);
    k = 1;
    while (t--)
    {

        scanf("%d%d%d", &GYS, &GBS, &year);
        if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)//闰年判断 
            month[1] = 29;
        mm = GYS * GBS;
        int flag = 0;
        for (int i = GYS; i <= 12; i++)
        {
            if (mm % i == 0)
            {
                dd = mm / i;
                if (dd <= month[i - 1])
                {
                    if (confirm(i, dd))
                    {
                        a1 = i;
                        a2 = dd;
                        flag++;
                    }
                }
            }
        }
        if (flag == 0)
            printf("Case #%d: -1\n", k++);
        if (flag == 1)
            printf("Case #%d: %d/%02d/%02d\n", k++, year, a1, a2);
        if (flag > 1)
            printf("Case #%d: 1\n", k++);
    }
    return 0;
}
int confirm(int x, int y)
{
    for (int i = x; i >= 1; i--)
    {
        if (x % i == 0 && y % i == 0)
        {
            if (i == GYS)
                return 1;
            return 0;
        }
    }
}