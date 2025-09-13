#include "hanoi.h"
void move(int n, char x, char y)
{
	cout << n << ":" << x << "-->" << y << endl;
	return;
}

//把n个盘子从x柱子经过Y移动到z柱子
void hanoi(int n, char x, char y, char z,int &c)
{
	
	if (n == 1)
	{
		move(1, x, z);
		c++;
	}
	else
	{
		hanoi(n - 1,x,z,y,c);
		move(n, x, z);
		c++;
		hanoi(n - 1, y, x, z,c);
	}
	return;
}