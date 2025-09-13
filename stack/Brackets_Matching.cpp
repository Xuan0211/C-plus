#include "Brackets_Matching.h"
Status Brackets_Matching(string in)
{
	CStack s;
	s.Init();
	for (int i = 0; i < in.length(); i++)
	{
		switch (in[i])
		{
		case '[':
		case '(':
		case '{':s.push(in[i]); break;
		case ')':
			if (!s.StackEmpty() && s.GetTop() == '(')			
				s.pop();
			else
				return false;
			break;
		case '}':
			if (!s.StackEmpty() && s.GetTop() == '{')
				s.pop();
			else
				return false;
			break;
		case ']':
			if (!s.StackEmpty() && s.GetTop() == '[')
				s.pop();
			else
				return false;
			break;
		default: return false;
		}
	}
	if (!s.StackEmpty())
		return false;
	return true;
}