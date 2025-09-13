// O(1)栈.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <stack>
using namespace std;

class O1Stack
{
private:
    stack <int> elem;
    stack <int> minn;
public:
    void push(int newelem);
    void pop();
    int querymin();
};
void O1Stack::push(int newelem)
{
    this->elem.push(newelem);
    if (this->minn.empty() || newelem <= this->minn.top())
    {
        this->minn.push(newelem);
    }
    return;
}
void O1Stack::pop()
{
    if (!this->minn.empty() && this->elem.top() == this->minn.top())
    {
        this->minn.pop();
    }
    if (!this->elem.empty())
        this->elem.pop();
    return;
}
int O1Stack::querymin()
{
    if(this->minn.empty())
        return -1;
    return this->minn.top();
}

int main()
{
    O1Stack S;
    S.push(4);
    S.push(3);
    S.querymin();
    S.push(3);
    S.pop();
    cout<<S.querymin()<<endl;
    S.pop();
    cout << S.querymin() << endl;
    S.pop();
    cout << S.querymin() << endl;
    S.querymin();
    S.push(1);
    S.push(7);
    cout << S.querymin() << endl;
    return 0;
}
