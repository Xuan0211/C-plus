#include "Expression2Suffix.h"
Status ExStack::Compare(char c)
{
	if (GetValue(this->GetTop()) < GetValue(c))
		return true;
	return false;
}

//弹出并传输到suffix所有比待进入字符优先级更高或相同的运算符
void ExStack::AllPop(string& suffix, char c)
{
	while (!this->Compare(c)&&!this->StackEmpty())
	{
		if(this->GetTop()!='#')
			Pass(suffix, this->GetTop());
		this->pop();
	}
	return;
}

//在遇到左括号之前弹出并传输到suffix所有的运算符
Status ExStack::BraPop(string& suffix)
{
	while (this->GetTop() != '(')
	{
		Pass(suffix, this->GetTop());
		this->pop();
		if (this->StackEmpty())	return ERROR;//如果没有左括号，错误；
	}
	this->pop();
	return OK;
}

//得到运算符的优先级
int GetValue(char c)
{
	switch (c)
	{
		case '-':
		case '+':return 1;
		case '*':
		case '/':return 2;
		case '^':return 3;
		case '#':return 0;
		default:return -1;
	}
}
bool IsNum(char c)
{
	if (c >= '0' && c <= '9'||c>='a'&&c<='z'||c>='A'&&c<='Z')
		return 1;
	return 0;
}
void Pass(string& suffix, char c)
{
	suffix += c;
	return;
}
void Expression_trans2suffix(string& suffix, string exp)//sufiix 后缀
{
	ExStack S;
	S.Init();
	S.push('#');
	exp = exp + '#';
	const char* p;
	p = exp.c_str();//将char转化为C风格的指针
	while (!S.StackEmpty())
	{
		if (IsNum(*p))
		{
			Pass(suffix,*p);
		}
		else
		{
			switch (*p)
			{
			case '(':S.push(*p); break;
			case ')':S.BraPop(suffix); break;
			default:
				if (!S.Compare(*p))
					S.AllPop(suffix, *p);
				if(*p!='#')
					S.push(*p);
			}
		}
		if (*p != '#')
			*p++;		
	}
}
