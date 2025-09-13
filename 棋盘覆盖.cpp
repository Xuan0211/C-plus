#include <iostream>

#include <stack>
int board[1024][1024];
class Point{
	public:
		int x;
		int y;
		Point operator+(const Point &point) const{
			return {x+point.x, y+point.y};
		}
};

class Board{
	public:
		Point referencePoint; // 类似标出原点
		Point missingPoint; // 其实就是用来标出一个正方向 （旋转成正方向）
		int size;
};


void place(Point referencePoint, Point missingPoint)
{
	static int tileCount = 1;
	
	board[referencePoint.x][referencePoint.y] = tileCount;
	board[referencePoint.x + missingPoint.x][referencePoint.y] = tileCount;
	board[referencePoint.x][referencePoint.y + missingPoint.y] = tileCount++;

	if(tileCount>=10)
	{
		tileCount = tileCount % 10 + 1;
	}
	return;
}

int main()
{
	memset(board, 0 ,sizeof(board));
	std::stack<Board> st;
	int n = 3;
	st.push({{0, 0}, {1, 1}, n});
	while(!st.empty())
	{
		Board current = st.top();
		st.pop();

		int subBoardLength = 1 << (current.size -1);
		place({current.referencePoint.x + current.missingPoint.x * (subBoardLength - 1), current.referencePoint.y + current.missingPoint.y * (subBoardLength - 1)}, current.missingPoint);
		if(current.size<=1)
		{
			continue;
		}
		st.push({current.referencePoint,current.missingPoint, current.size -1});
		st.push({{current.referencePoint.x + current.missingPoint.x * subBoardLength, current.referencePoint.y + current.missingPoint.y * subBoardLength}, current.missingPoint, current.size - 1});
		st.push({{current.referencePoint.x + current.missingPoint.x * (2 * subBoardLength -1), current.referencePoint.y}, {-current.missingPoint.x, current.missingPoint.y}, current.size - 1});
		st.push({{current.referencePoint.x, current.referencePoint.y + current.missingPoint.y * (2 * subBoardLength -1)}, {current.missingPoint.x, -current.missingPoint.y}, current.size - 1});
	}

	for (int i=0;i<1<<n;i++)
	{
		for (int j=0; j<1<<n;j++)
		{
			std::cout<<board[i][j];
		}
		std::cout<<std::endl;
	}
	return 0;
}