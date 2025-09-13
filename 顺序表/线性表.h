typedef int Status;
typedef int ElemType;
typedef struct {
    ElemType* elem;
    int length;//当前线性表的长度
    int listsize;//当前线性表的储存容量
}Sqlist;
using namespace std;
Status Create_Sqlist(Sqlist& L);
Status Add_Sqlist(Sqlist& L);
Sqlist Merge_Sqlist(Sqlist& L1, Sqlist& L2);
Status Delete_Sqlist(Sqlist& L);
Sqlist Intersection_Sqlist(Sqlist L1, Sqlist L2);
void Print_sqlist(Sqlist L);
