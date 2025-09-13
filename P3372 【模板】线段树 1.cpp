#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 100005
#define Lowbit(x) (x&(-x))
//这些括号都很精髓 不能丢了
using namespace std;
class BiIndexTree
{
public:
    //求a[i]的前缀和
    long long int Sum(int i);
    //单点修改
    void Add(int i, int value);//i为修改的位置 从1开始存
  //初始化
  void init(long long int* a=NULL,int Len=0);//a[]为原来的数组，len为原来的数组长度
protected:
    long long int* C;//这是一个数组 记录树状数组
    int N;//记录长度
  
};
void BiIndexTree::init(long long int* a, int Len)
{
    this->N = Len;
    C = new long long int[N + 5];
    //初始化
    for (int i = 0; i < N + 5; i++)
    {
        C[i] = 0;
    }
    //一个一个更新到树状数组中
    for (int i = 0; i < Len; i++)
    {//a是从0开始存的，但是我们的c需要从1开始存
        this->Add(i + 1, a[i]);
    }
    return;
}
void BiIndexTree::Add(int i, int value)
{
    while (i <= this->N)
    {//只需要改比自己更大的
        C[i] += value;
        i = i + Lowbit(i);
    }
    return;
}
long long int BiIndexTree::Sum(int i)
{
    long long int sum = 0;
    for (i; i > 0; i -= Lowbit(i))
    {
        sum += this->C[i];
    }
    return sum;
}
class BiIndexTree2:public BiIndexTree
{
public:
  void init(long long int* a=NULL,int Len=0);
};
void BiIndexTree2::init(long long int* a,int Len)
{
  	this->N = Len;
    C = new long long int[N + 5];
    for (int i = 0; i < N + 5; i++)
    {
        C[i] = 0;
    }
    for (int i = 0; i < Len; i++)
    {
        this->Add(i + 1, (i+1)*a[i]);
    }
    return;
}
class BIT
{
private:
  BiIndexTree C1;
  BiIndexTree2 C2;
  int N;
public:
  BIT(long long int* a=NULL,int len=0);
  ~BIT();
  void Add(int i,int value);
  long long int Sum(int i);
  long long int Range_Ask(int l,int r);
  void Update(int l,int r,int x);
};

BIT::BIT(long long int* a,int len)
{
  for(int i=len-1;i>=1;i--)
  {
    a[i]=a[i]-a[i-1];//要提前把a处理成差分数组
  }
  C1.BiIndexTree::init(a,len);
  C2.BiIndexTree2::init(a,len);
  return;
}

BIT::~BIT()
{
  return;
}
void BIT::Add(int i,int value)
{
  //单点修改
  C1.Add(i,value);
  C1.Add(i+1,-value);
  C2.Add(i,i*value);
  C2.Add(i+1,-(i+1)*value);
  return;
}

long long int BIT::Sum(int i)
{
  //前缀和查询
  return (i+1)*C1.Sum(i)-C2.Sum(i);
}

long long int BIT::Range_Ask(int l,int r)
{
  //区间查询
  return this->Sum(r)-this->Sum(l-1);
}
void BIT::Update(int l,int r,int x)
{
  //区间修改
  C1.Add(l,x);
  C1.Add(r+1,-x);
  C2.Add(l,l*x);
  C2.Add(r+1,-(r+1)*x);
  return;
}
int main()
{
  long long int a[MAXN];
  int n;
  int m;
  cin>>n>>m;//输入
  for(int i=0;i<n;i++)
  {
    cin>>a[i];
  }
  BIT B(a,n);
  for(int i=1;i<=m;i++)
  {
    int t,x,y;
    cin>>t>>x>>y;
    if(t==1)
    {
		int k;
		cin>>k;
     	B.Update(x,y,k);
    }
    else
    {
      cout<<B.Range_Ask(x,y)<<endl;
    }
  }
  return 0;
}

