#include <iostream>
typedef int TElemtype;
#define OK 1;
#define ERROR 0;
using namespace std;
typedef struct HTNode //单个结点的信息
{
	int weight;//权值
	int parent;
	int lchild, rchild;
}HTNode, * HuffmanTree;//动态分布数组储存哈夫曼树
typedef char** HuffmanCode;//动态分配数组储存哈夫曼编码表
void HuffmanCoding(HuffmanTree& HT, HuffmanCode& HC, int* w, int n);
