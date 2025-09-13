#include <iostream>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include "循环列表.h"
using namespace std;

int main()
{
    FILE* stream;
    freopen_s(&stream, "lastk_test_in .txt", "r", stdin);
    linklist head;
    head = List_Init(5);
    linklist head2;
    head2 = Clinklist_Init(4);
    linklist q=head;
    while (q->next)
    {
        q = q->next;
    }
  //  cout << q->data << endl;
    q->next = head2->next;
//    cout << q->next->data << endl;
    if (List_Iscircle(head))
    {
        cout << List_CircleStartNode(head).data << endl;
    }
    return 0;
}
