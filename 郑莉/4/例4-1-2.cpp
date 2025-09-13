#include <iostream>
using namespace std;

class Clock{
	public:
		Clock(int newH, int newM, int newS); //构造函数
		Clock(); //默认构造函数

		void showTime();
	private:
		int hour, minute, second;
};

Clock::Clock(): hour(0), minute(0), second(0){
	// 默认构造函数
}

Clock::Clock(int newH, int newM, int newS):hour(newH), minute(newM), second(newS){}

void Clock::showTime(){
	cout<<hour<<minute<<second;
}

int main() {
	Clock c1(0, 0, 0);
	Clock c2;

	c1.showTime();
	c2.showTime();
	return 0;
}