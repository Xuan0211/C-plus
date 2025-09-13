#include "queue.h"
//初始化空循环队列
Status Queue::Init()
{
    this->base = (Elemtype*)malloc(sizeof(Elemtype) * MAXQSIZE);
    if (this->base == NULL)    return(OVERFLOW);
    rear = front = 0;
    return OK;
}
//判断队伍是否为空
bool Queue::Empty()
{
    if (this->rear == this->front) return 1;
    return 0;
}
//出队 后进先出
Status Queue::De(Elemtype& e)
{
    
    if (!this->Empty())
    {
        e = base[this->front];//获取头元素
        this->front = (this->front + 1) % MAXQSIZE;//从0开始
       // cout << "de" << e << endl;
        return OK;
    }
    else
        return ERROR;
}
//入队
Status Queue::En(Elemtype n)
{
   // cout << "push" << n << endl;
    if ((this->rear + 1) % MAXQSIZE != this->front)
    {
        base[this->rear] = n;
        this->rear = (this->rear + 1) % MAXQSIZE;
        return OK;
    }
    else
        return ERROR;
}
//取头元素
Status Queue::Gethead(Elemtype& e)
{
    if (this->Empty()) return ERROR;
    e = base[this->front];
    return OK;
}
