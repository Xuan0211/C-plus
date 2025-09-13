#include "expression_culculate.h"
using namespace std;
int cul(int a, int b, char op)
{
	switch (op)
	{
	case '+':return a + b;
	case'-': return a - b;
	case '*':return a * b;
	case '/':return a/ b;
	case '^':return pow(a,b);
	default:break;
	}
}
int expression_culculate(string exp)
{
	exp = exp + '#';
	const char* p;
	p = exp.c_str();
	ExStack OP;
	OP.Init();
	Stack S;
	S.Init();
	OP.push('#');
	S.push((*p++) - '0');

	while (!OP.StackEmpty())
	{
		if (IsNum(*p))
			S.push(*p - '0');
		else
		{
			switch (*p)
			{
			case '(':OP.push(*p); break;
			case ')':
				while (OP.GetTop() != '(')
				{
					int a,b;
					S.pop(a);
					S.pop(b);
					S.push(cul(b, a, OP.GetTop()));
					OP.pop();
				}
				OP.pop();
				break;
			default:
				if (!OP.Compare(*p))
					while (!OP.Compare(*p) && !OP.StackEmpty())
					{
						if (OP.GetTop() != '#')
						{
							int a,b;
							S.pop(a);
							S.pop(b);
							S.push(cul(b, a, OP.GetTop()));
						}
						OP.pop();
					};
				if (*p != '#')
					OP.push(*p);
			}				
		}
		if (*p != '#')
			*p++;
	}
	int ans;
	S.GetTop(ans);
	return ans;

}