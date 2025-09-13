#define STACK_INIT_SIZE 100
#define STACKINCREMENT 20
#define ERROR 0
#define OK 1
typedef int Status;
class PosType
{
public:
	int x;
	int y;
	int dir;
	//==重载  只要x y相等即相同
	bool operator==(const PosType& a);
	//计算该dir的下一个方向
	PosType NextPos(int nextdir);
private:
	//控制方向
	int D[4][2] = { {1,0},{0,1},{-1,0},{0,-1} };

};

class MazeType
{
public:	
	//判断该点是否可通
	Status Pass(PosType curpos);
	//标记访问
	Status FootPrint(PosType curpos);
	//清除回溯访问标记
	Status FootClear(PosType curpos);
	//输入并初始化迷宫
	Status Init();
	//标记路线（TEST）
	Status Mark(PosType curpos);
	//输出迷宫（TEST）
	Status Print();
private:
	char in[12][12];
	//该算法限制输入为一个10*10的图  QAQ魔法数字了
};

//一个平平无奇的栈
class MStack
{
public:
	//栈的初始化
	Status Init();
	Status Push(PosType e);
	Status StackEmpty();
	Status Pop(PosType& e);
	PosType GetTop();
private:
	PosType* base;
	int top;
	int stacksize;
};
