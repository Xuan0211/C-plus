#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    char c;
    while (cin >> N >> c)
    {
        int sum = 1;
        int k = 3;
        if (N <= 0)
        {
            cout << N << endl;
            continue;
        }
        if (N < 7)
        {
            cout << c << endl;
            cout << N - 1 << endl;
            continue;
        }
        while (sum <= N)
        {
            sum += 2 * k;
            k += 2;
        }
        k -= 2;
        sum -= 2 * k;//恢复
        int high = (k - 1) / 2;
        for (int i = high - 1; i > 0; i--)
        {
            for (int j = 0; j < high - i - 1; j++)
            {
                cout << " ";
            }
            for (int j = 0; j < i * 2 + 1; j++)
            {
                cout << c;
            }
            cout << endl;
        }
        for (int j = 0; j < high - 1; j++)
            cout << ' ';
        cout << c << endl;
        for (int i = 1; i < high; i++)
        {
            for (int j = 0; j < high - i - 1; j++)
            {
                cout << " ";
            }
            for (int j = 0; j < i * 2 + 1; j++)
            {
                cout << c;
            }
            cout << endl;
        }

        cout << N - sum << endl;
    }
    return 0;
}