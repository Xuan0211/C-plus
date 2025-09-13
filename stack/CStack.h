#define STACK_INIT_SIZE 100
#define STACKINCREMENT 20
#define ERROR 0
#define OK 1
using namespace std;
typedef char CSElemtype;
typedef int Status;
using namespace std;
class CStack
{
public:	
	//构造一个空栈
	Status Init();
	//把n压进栈中
	Status push(CSElemtype n);
	//若为空栈 输出TRUE
	Status StackEmpty();
	//弹出顶部元素
	Status pop();
	//获取栈顶元素
	CSElemtype GetTop();
	Status Clear();
	void Print(bool flag=false);
private:
	CSElemtype* base;
	int top;
	int stacksize;
}; 