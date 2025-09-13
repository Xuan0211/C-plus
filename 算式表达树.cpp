#include <iostream>
#include <algorithm>
#include <stack>
#define MAX_DATANUM 20
#define NUM 0
#define VAR 1
#define CAL 2
#define TREE 3
using namespace std;
using namespace std;
bool Isnum(char c)
{
    if (c >= '0' && c <= '9')
        return true;
    return false;
}
bool Iscal(char c)
{
    if (c == '+' || c == '-' || c == '*' || c == '/' || c == '^')
        return true;
    return false;
}
int CalWeight(char a)
{
    switch (a)
    {
    case'+':
    case'-':return 0;
    case'*':
    case'/':return 1;
    default:return 2;
    };
    return 3;
}
bool CalCmp(char a, char b)
{
    return CalWeight(a) <= CalWeight(b);
}
typedef struct Var
{
    int value = 0;
    int type = NUM;
    char name = 'x';
}Var;
typedef struct DataList
{
    Var data[MAX_DATANUM];
    int len = 0;
}DataList;
typedef struct BiTNode
{
    Var* data;
    int type;
    char cal;
    struct BiTNode* lchild, * rchild;
}BiTNode, * BiTree;

class ExpTree
{
public:
    void Assign(char V, int c);
    void ReadExpre(BiTree& E);
    double Value(BiTree E);
    BiTree CompoundExpr(BiTree E1, BiTree E2, char p);
    void WriteExpre(BiTree E);
    //一堆表达式共用一个数据列表
    void Init();
    DataList dl;
    
};
void ExpTree::Init()
{
    this->dl.len = 0;
    return;
}
void ExpTree::Assign(char V,int c)
{
    for (int i = 0; i < this->dl.len; i++)
    {
        if (this->dl.data[i].name == V)
        {
            this->dl.data[i].value = c;
            this->dl.data[i].type= VAR;
            return;
        }
    }
    cout << "赋值失败" << endl;
    return;
}
void ExpTree::ReadExpre(BiTree& E)
{
    string in;
    cin >> in;
    BiTree now;
    now = E;
    stack <BiTree> S;
    for (int i = 0; i < in.length(); i++)
    {
        BiTree now;
        now = (BiTree)malloc(sizeof(BiTNode));
        now->lchild = NULL;
        now->rchild = NULL;
        if (Iscal(in[i]))
        {
            now->type = CAL;
            now->cal = in[i];
            S.push(now);
        }
        else
        {
            if (Isnum(in[i]))
            {
                Var* NewData;
                NewData = (Var*)malloc(sizeof(Var));
                NewData->type = NUM;
                NewData->value = in[i] - '0';
                now->data = NewData;
                now->type = NUM;
            }
            else
            {
                now->type = VAR;
                int k;
                for (k = 0; k < this->dl.len; k++)
                {
                    if (this->dl.data[k].name == in[i])
                    {
                        now->data = &dl.data[k];
                        break;
                    }
                }
                if (k >= this->dl.len)
                {
                    this->dl.len++;
                    this->dl.data[this->dl.len - 1].type = VAR;
                    this->dl.data[this->dl.len - 1].value = 0;
                    this->dl.data[this->dl.len - 1].name = in[i];
                    now->data = &this->dl.data[this->dl.len - 1];
                }
            }
            BiTree newNode;
            newNode = now;
            while (!S.empty() && S.top()->type != CAL)
            {
                BiTree t;
                t = S.top();
                S.pop();
                int cal;
                cal = S.top()->cal;
                S.pop();
                newNode = CompoundExpr(t, newNode, cal);
            }
            S.push(newNode);
        }
    }
    E = S.top();
    S.pop();
    if (!S.empty())
    {
        cout << "输入错误";
        E = NULL;
        return;
    }
    return;
}

BiTree ExpTree::CompoundExpr(BiTree E1, BiTree E2, char p)
{
    BiTree T;
    T = (BiTree)malloc(sizeof(BiTNode));
    T->type = TREE;
    T->cal = p;
    T->lchild = E1;
    T->rchild = E2;
    return T;
}
double ExpTree::Value(BiTree E)
{
    if (E->type == NUM || E->type == VAR)
    {
        return E->data->value;
    }
    switch (E->cal)
    {
    case '*':return Value(E->lchild) * Value(E->rchild);
    case '/':return Value(E->lchild) / Value(E->rchild);
    case '+':return Value(E->lchild) + Value(E->rchild);
    case '-':return Value(E->lchild) - Value(E->rchild);
    case '^':return pow(Value(E->lchild), Value(E->rchild));
    }
    return 1;
}
void ExpTree::WriteExpre(BiTree E)
{
    if (E == NULL) return;
    if (E->lchild != NULL && (E->lchild->type == TREE || E->lchild->type == CAL) && CalCmp(E->lchild->cal, E->cal))
        printf("(");
    this->WriteExpre(E->lchild);
    if (E->lchild != NULL && (E->lchild->type == TREE || E->lchild->type == CAL)&& CalCmp(E->lchild->cal, E->cal))
        printf(")");
    switch (E->type)
    {
    case NUM:printf("%d", E->data->value); break;
    case VAR:printf("%c", E->data->name);  break;
    default:printf("%c", E->cal);
    };
    this->WriteExpre(E->rchild);
    return;
}
int main()
{
    FILE* stream;
    freopen_s(&stream, "test.in", "r", stdin);
    ExpTree T;
    T.Init();
    BiTree E;
    T.ReadExpre(E);
    if (E == NULL) return 0;
    T.WriteExpre(E);
    printf("\n");
    for (int i = 0; i < T.dl.len; i++)
    {
        char V;
        int C;
        cin >> V >> C;
        T.Assign(V, C);
    }
    printf("%.3lf", T.Value(E));
    return 0;
}