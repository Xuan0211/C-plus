#include "stack_hanoi.h"
void stack_hanoi(int n,char x,char y,char z)
{
	HStack S;
	S.Init();
	SElemtype now;
	now = { n,x,y,z };
	S.push(now);
	while (1)
	{
		S.GetTop(now);
		while (now.n > 1)
		{
			now.n--;
			swap(now.y, now.z);
			S.push(now);
		}
		S.pop(now);
		move(now.n, now.x, now.z);

		if (S.StackEmpty()) return;

		S.pop(now);
		move(now.n, now.x, now.z);

		now.n--;
		swap(now.x, now.y);
		S.push(now);
	}
	return;
}