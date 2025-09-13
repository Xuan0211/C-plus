// 辅助栈排序.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <iostream>
#include <stack>
using namespace std;
class StackSort 
{
public:
    void mysort(int a[], int len);
private:
    stack<int> data;
    stack<int> sort;
    int temp;
    void D2S();
    void S2D();
    void T2S();
    void D2T();
};
void StackSort::mysort(int a[], int len)
{
    for (int i = 0; i < len; i++)
        this->data.push(a[i]);
    while (!this->data.empty())
    {
        if (this->sort.empty() || this->data.top() <= this->sort.top())
        {
            this->D2S();
        }
        else
        {
            this->D2T();
            while (!this->sort.empty() && temp > this->sort.top())
            {
                this->S2D();
            }
            this->T2S();
        }
    }
    while (!this->sort.empty())
    {
        cout << this->sort.top()<<endl;
        this->sort.pop();
    }
}
void StackSort::D2S()
{
    if (!this->data.empty())
    {
        this->sort.push(this->data.top());
        this->data.pop();
    }
    return;
}
void StackSort::S2D()
{
    if (!this->sort.empty())
    {
        this->data.push(this->sort.top());
        this->sort.pop();
    }
    return;
}
void StackSort::D2T()
{
    if (!this->data.empty())
    {
        this->temp = this->data.top();
        this->data.pop();
    }
    return;
}
void StackSort::T2S()
{
    this->sort.push(this->temp);
    return;
}
int main()
{
    StackSort SS;
    int len = 6;
    int a[] = { 3,4,1,5,2,7 };
    SS.mysort(a, len);
    return 0;
}


