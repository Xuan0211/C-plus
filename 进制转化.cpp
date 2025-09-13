#include <stack>
void convert ( std::stack<char>& S,unsigned long long n, int base ) { //正整数n的2<=base<=16进制打印（迭代版）
	char digit[] = "0123456789ABCDEF"; //数位符号，如有必要可相应扩充
	while(n>0)
	{
		S.push(digit[n%base]);
		n = n / base;
	}
	return;
} 