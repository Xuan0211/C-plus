#include "CStack.h"
#include <string>
using namespace std;
void Test_Buffer()
{
	CStack s;
	char c;
	s.Init();
	do
	{
		c = getchar();
		if (c == '\n'||c==EOF)
		{
			s.Print(true);//trueÕıĞòÊä³ö
			s.Clear(); 
			continue;
		}
		switch (c)
		{
		case '#':s.pop(); break;
		case '@':s.Clear(); break;
		default:s.push(c); break;
		}
	} while (c != EOF);
	return;
}