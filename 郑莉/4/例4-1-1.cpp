class Clock{
	public:
		Clock (int newH, int newM, int newS);
		void setTime (int newH, int newM, int newS);
		void showTime();
	private:
		int hour, minute, second;
};

// 在冒号之后，函数体之前是初始化列表，它负责为新创建的对象中
Clock::Clock(int newH, int newM, int newS):hour(newH), minute(newM), second(newS){}

int main() {
	// 由于Clock类中定义了呃构造函数，所有编译系统就不会再为其生成隐含的默认构造函数。
	// 但是自定义的构造函数带有形参， 所以建立对象就必须给出初始值
	// 不然会报错
	Clock c(0, 0, 0);
	c.showTime();
	c.setTime(8, 30, 30);
	return 0;
}