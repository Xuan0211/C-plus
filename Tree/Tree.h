#include <stack>
#include <iostream>
#include <algorithm>
#include <string>
typedef char TElemtype;
typedef int Status;
#define ERROR 0
#define OK 1
typedef struct TNode {
	TElemtype data;
	struct TNode* firstchild, * sibling;
} TNode, * Tree;

