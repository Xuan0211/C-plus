#include <stdio.h>
#include <windows.h>
int main()
{
	int in;
	int maxx = 0;
	while (scanf("%d", &in) != EOF) // 循环读入数据，直到文件的末尾
	{
		if (in == 0)
		{
			printf("%d\n", maxx); // 输出本轮答案
			maxx = 0;			  // 重新置0 为下一次计算做准备
		}
		maxx = max(in, maxx);
	}
	return 0;
}
