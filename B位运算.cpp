#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define MAXN 100010
using namespace std;

int read()
{
	int x = 0, w = 1;
	char ch = 0;
	while (ch < '0' || ch > '9')
	{ // ch 不是数字时
		if (ch == '-')
			w = -1;		// 判断是否为负
		ch = getchar(); // 继续读入
	}
	while (ch >= '0' && ch <= '9')
	{							 // ch 是数字时
		x = x * 10 + (ch - '0'); // 将新读入的数字「加」在 x 的后面
		// x 是 int 类型，char 类型的 ch 和 '0' 会被自动转为其对应的
		// ASCII 码，相当于将 ch 转化为对应数字
		// 此处也可以使用 (x<<3)+(x<<1) 的写法来代替 x*10
		ch = getchar(); // 继续读入
	}
	return x * w; // 数字 * 正负号 = 实际数值
}

inline void write(int x)
{
	static int sta[35];
	int top = 0;
	do
	{
		sta[top++] = x % 10, x /= 10;
	} while (x);
	while (top)
		putchar(sta[--top] + 48); // 48 是 '0'
}
int main()
{
	register int in[MAXN];
	register int n, m;
	register int t;
	register int j;
	register int i;
	register int tt;
	n = read();
	m = read();
	for (i = 1; i <= n; i++)
	{
		in[i] = read();
	}
	char s1[5];
	cin >> s1;
	t = read();
	for (i = 2; i <= m; i++)
	{
		char s[5];
		cin >> s;
		tt = read();
		if (strcmp(s, "AND") == 0)
		{
			t &= tt;
		}
		else
		{
			if (strcmp(s, "OR") == 0)
			{
				t |= tt;
			}
			else
			{
				t ^= tt;
			}
		}
	}
	if (strcmp(s1, "AND") == 0)
	{
		for (i = 1; i <= n; i++)
		{
			write((in[i] & t));
			printf(" ");
		}
	}
	else
	{
		if (strcmp(s1, "OR") == 0)
		{
			for (i = 1; i <= n; i++)
			{
				write((in[i] | t));
				printf(" ");
			}
		}
		else
		{
			for (i = 1; i <= n; i++)
			{
				write((in[i] ^ t));
				printf(" ");
			}
		}
	}

	return 0;
}
