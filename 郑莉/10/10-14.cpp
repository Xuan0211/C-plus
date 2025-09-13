#include <iostream> // 包含标准输入输出流库，用于输入输出操作。
#include <numeric>  // 包含数值算法库，这里主要用到了accumulate函数。
using namespace std; // 使用标准命名空间，这样可以直接使用cout等而不需要std::前缀。

// 定义了一个类MultClass，它重载了函数调用操作符operator()。
class MultClass{
	public:
		// 重载的operator()接受两个整数参数x和y，并返回它们的乘积。
		int operator() (int x, int y) const { return x * y; }
};

int main(){
	// 定义并初始化一个整数数组a。
	int a[] = {1, 2, 3, 4, 5};
	// 计算数组a的元素个数N。
	const int N = sizeof(a) / sizeof(int);
	// 使用cout打印信息，调用accumulate函数计算数组a中所有元素的乘积。
	cout << "The result by multiplying all elements in a is "
		 << accumulate(a, a + N, 1, MultClass())
		 << endl;
	return 0; // 程序正常结束，返回0。
}

/*
在这个例子中，accumulate函数的参数如下：

a：指向数组第一个元素的指针。
a + N：指向数组最后一个元素之后的位置的指针。
1：累加的初始值，这里是乘法操作的单位元素1。
MultClass()：一个临时MultClass对象，它的operator()将被用作accumulate函数的二元操作，即用来替代默认的加法操作，实现乘法。
accumulate函数从初始值开始（这里是1），遍历[first, last)范围内的所有元素，并使用提供的二元操作（这里是MultClass的operator()）来累积结果。在这个例子中，它计算了数组a中所有元素的乘积，并将结果打印到标准输出。*/