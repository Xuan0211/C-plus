// 树状数组.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
class BiIndexTree
{
public:
    //初始化
    void Init(int a[],int Len);
    int Lowbit(int i);
    //求a[i]的前缀和
    int Sum(int i);
    //单点修改
    void Update(int i, int value);
private:
    int* C;
    int N;
};
void BiIndexTree::Update(int i, int value)
{
    while (i <= this->N)
    {
        C[i] += value;
        i = i + Lowbit(i);
    }
    return;
}
void BiIndexTree::Init(int a[], int Len)
{
    this->N = Len;
    C = new int[N + 5];
    for (int i = 0; i < N + 5; i++)
    {
        C[i] = 0;
    }
    for (int i = 0; i < Len; i++)
    {
        this->Update(i + 1, a[i]);
    }
    return;
}
int BiIndexTree::Lowbit(int i)
{
    return i & (-i);
}
int BiIndexTree::Sum(int i)
{
    int sum = 0;
    for (i; i > 0; i -= this->Lowbit(i))
    {
        sum += this->C[i];
    }
    return sum;
}
int main()
{
    int Len = 10;
    int a[10] = { 1,2,3,4,5,6,7,8,9,10 };
    BiIndexTree T;
    T.Init(a, 10);
    cout << T.Sum(10);
    return 0;
}
