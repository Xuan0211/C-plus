#include "D2B.h"
void D2B(int in)
{
	Stack s;
	s.Init();
	while (in)
	{
		s.push(in % 2);
		in /= 2;
	}
	s.Print();
	return;
}