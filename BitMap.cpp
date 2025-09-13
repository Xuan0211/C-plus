// BitMap.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
#define N 1000
#define n 3
class BitMap
{
private:
    int bitmap[1 + N];
public:
    void init()
    {
        memset(bitmap, 0, sizeof(bitmap));
        return;
    }
    void add(int m)
    {
        bitmap[m / 32] = bitmap[m / 32] | (1 << (m % 32));
        return;
    }
    bool search(int m)
    {
        if (bitmap[m / 32] = bitmap[m / 32] & (1 << (m % 32)))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int float2int(float x)
{
    return (int)(x * pow(10, n));
}
int main()
{
    BitMap B;
    B.init();
    int S;
    float X;
    cin >> S >> X;
    while (S--)
    {
        float t;
        cin >> t;
        if (B.search(float2int(X - t)))
        {
            cout << "yes" << endl;
            break;
        }
        B.add(float2int(t));        
    }
    if (S <= 0)
     cout << "flase" << endl;
    return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
