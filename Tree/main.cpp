// tree.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include "HuffTree.h"
int main()
{
    char c[5] = "abcd";
    int w[4] = { 3,2,4,1 };
    int n = 4;
    HuffmanTree HT;
    HuffmanCode HC;
    HuffmanCoding(HT, HC, w, n);
    for (int i = 1; i <= n; i++)
    {
        cout << *HC[i] << endl;
    }
    return 0;
}

