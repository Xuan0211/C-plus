class class_c {
	public:
		int max;
		int min;
		int middle;

		// 此构造函数接收一个 my_max 参数，用来初始化 max 成员变量。
		class_c(int my_max) {
			max = my_max > 0 ? my_max : 10;
		}

		// 此构造函数首先调用单参数构造函数 class_c(my_max) 进行委托初始化，这意味着它会利用单参数构造函数的逻辑来初始化 max。
		// 然后，接收一个 my_min 参数，用来初始化 min 成员变量。
		// 如果 my_min 的值大于 0 且小于 max，则将其赋值给 min；否则将 min 设为默认值 1。
		class_c(int my_max, int my_min) : class_c(my_max) {
			min = my_min > 0 && my_min < max ? my_min : 1;
		}

		// 此构造函数首先调用双参数构造函数 class_c(my_max, my_min) 进行委托初始化，从而设置 max 和 min 的值。
		class_c(int my_max, int my_min, int my_middle) : class_c (my_max, my_min){
			middle = my_middle < max && my_middle > min ? my_middle : 5;
		}
};

int main() {
	// 在现代C++中，建议使用大括号初始化，因为它提供了更严格的类型检查。然而，在某些情况下，你可能需要使用小括号初始化来允许类型转换，或者当类的构造函数是explicit（即显式的）时，你只能使用小括号。
	class_c c1{ 1, 3, 2 };
}