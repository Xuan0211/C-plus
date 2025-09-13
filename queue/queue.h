#include <iostream>
#include <iomanip>
#define MAXQSIZE 30
#define OK 1
#define ERROR 0
typedef int Elemtype;
typedef int Status;

using namespace std;
class Queue
{
private:
    Elemtype* base;
    int rear;
    int front;
public:
    //初始化一个长度为N的循环队列
    Status Init();
    //出队
    Status De(Elemtype& e);
    //入队
    Status En(Elemtype n);
    //判断队列是否为空
    bool Empty();
    //取头元素
    Status Gethead(Elemtype& e);
};
