#include <bits/stdc++.h>
using namespace std;
int tile = 1;
int board[1000][1000];
void chessBoard(int tr, int tc, int dr, int dc, int size)
{
    if (size == 1) return;
    int  t = tile++,  // L型骨牌号
        s = size / 2;  // 分割棋盘
        // 覆盖左上角子棋盘
    if (dr < tr + s && dc < tc + s) // 特殊方格在此棋盘中
        chessBoard(tr, tc, dr, dc, s);
    else
    {
        // 此棋盘中无特殊方格
        board[tr + s - 1][tc + s - 1] = t; // 用 t 号L型骨牌覆盖右下角
        chessBoard(tr, tc, tr + s - 1, tc + s - 1, s); // 覆盖其余方格
    }
    // 覆盖右上角子棋盘
    if (dr < tr + s && dc >= tc + s) // 特殊方格在此棋盘中
        chessBoard(tr, tc + s, dr, dc, s);
    else
    {
        // 此棋盘中无特殊方格
        board[tr + s - 1][tc + s] = t; // 用 t 号L型骨牌覆盖左下角
        // 覆盖其余方格
        chessBoard(tr, tc + s, tr + s - 1, tc + s, s);
    }
    // 覆盖左下角子棋盘
    if (dr >= tr + s && dc < tc + s) // 特殊方格在此棋盘中
        chessBoard(tr + s, tc, dr, dc, s);
    else
    {
        board[tr + s][tc + s - 1] = t; // 用 t 号L型骨牌覆盖右上角
        // 覆盖其余方格
        chessBoard(tr + s, tc, tr + s, tc + s - 1, s);
    }
    // 覆盖右下角子棋盘
    if (dr >= tr + s && dc >= tc + s) // 特殊方格在此棋盘中
        chessBoard(tr + s, tc + s, dr, dc, s);
    else
    {
        board[tr + s][tc + s] = t; // 用 t 号L型骨牌覆盖左上角
        chessBoard(tr + s, tc + s, tr + s, tc + s, s); // 覆盖其余方格
    }
}
int main()
{
    int n;
    cout << "请输入棋盘大小(2^N)：" << endl;
    cout << "n=";
    cin >> n;
    cout << "请输入特殊方格的位置：" << endl;
    int dr, dc;
    cout << "dr=";
    cin >> dr;
    cout << "dc=";
    cin >> dc;
    cout << endl;
    int size = (int)pow(2, n);
    chessBoard(1, 1, dr, dc, size);
    for (int i = 1; i <= size; i++)
    {
        for (int j = 1; j <= size; j++)
        {
            //  cout << board[i][j];
            int ff;
            if (board[i][j] != 0)
            {
                ff = board[i][j] % 7 + 31;
            }
            else
            {
                ff = 30;
            }
            switch (ff)
            {
            case 30: cout << "\033[30m██\033[0m"; break;
            case 31: cout << "\033[31m██\033[0m"; break;
            case 32:cout << "\033[32m██\033[0m"; break;
            case 33:cout << "\033[33m██\033[0m"; break;
            case 34:cout << "\033[34m██\033[0m"; break;
            case 35:cout << "\033[35m██\033[0m"; break;
            case 36:cout << "\033[36m██\033[0m"; break;
            default:
                cout << "\033[37m██\033[0m"; break;
            }

            //   cout << "\033[tm██\033[0m";
        }
        cout << endl;
    }
    // cout << "" << endl; 
    return 0;
}