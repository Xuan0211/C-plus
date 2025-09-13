// stack.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "stack_hanoi.h"
#include <string>
using namespace std;
int c = 0;
int main()
{
   // FILE* stream;
   // freopen_s(&stream, "transform.in", "r", stdin);
    int n;
    cin >> n;
  //  int c = 0;
    stack_hanoi(n, 'x', 'y','z');
    cout << c << endl;

    return 0;
}


