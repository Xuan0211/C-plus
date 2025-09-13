#include<cstdio>
#include<cstdlib>
int main()
{
	while(1)
	{
		system("data.exe > pro.in");//运行data程序，将数据读入文件 
		system("pro.exe < pro.in > pro.out");//将生成的数据在标程中运行，输出在pro.out中 
		system("bs.exe < pro.in > pro.ans");//将生成的数据在爆搜中运行，输出在pro.ans中 
		if(system("fc pro.out pro.ans"))//如果两个程序结果不同，对拍会停止 
			return -1;
	}
	return 0;
}
