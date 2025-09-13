typedef int Status;
typedef int ElemType;
typedef struct LNode {
    ElemType data;
    struct LNode* next;
}LNode, * linklist;
linklist List_Init(int n);
void PrintL(linklist head);
Status List_delete(linklist& head, int n);
Status List_Insert(linklist& head);
Status List_converse(linklist& head);
Status List_Move(linklist& head);
linklist List_Merge(linklist L1, linklist L2);
ElemType List_LastK(linklist head, int k);
ElemType List_mid(linklist head);
Status List_Iscircle(linklist& head);
LNode List_CircleStartNode(linklist head);