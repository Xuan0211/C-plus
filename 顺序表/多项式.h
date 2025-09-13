#include <iostream>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <iomanip>
#define ERROR 0
#define OK 1
typedef int Status;
typedef int ElemType;
typedef struct PNode {
    ElemType data;
    ElemType index;
    struct PNode* next;
}PNode, * linklist_poly;
using namespace std;
linklist_poly  Create_Poly(int n);
Status Merge_Poly(linklist_poly& pa, linklist_poly& pb);
void Print_Poly(linklist_poly head);
