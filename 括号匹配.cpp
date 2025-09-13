#include <cstdio>
#include <stack>
#include <string>
#include <cstring>
#define _CRT_SECURE_NO_WARNINGS 1
using namespace std;
char in[100100];
struct ans {
	int a;
	int b;
};
int main()
{
	ans t1, t2;

	stack<ans>s1;
	stack<int>s2;

	while (scanf("%s", &in) != EOF)
	{
		for (int i = strlen(in) - 1; i >= 0; i--)
		{
			if (in[i] == ')')
				s2.push(i + 1);
			else if (!s2.empty())
			{
				t1.b = s2.top();
				t1.a = i + 1;
				s1.push(t1);
				s2.pop();
			}
		}

		int size = s1.size();

		for (int i = 0; i < size; i++)
		{
			t2 = s1.top();
			printf("%d %d\n", t2.a, t2.b);
			s1.pop();
		}
	}

	return 0;
}
