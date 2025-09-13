#include <iostream>
using namespace std;

class Point {
	public:
		Point(int xx=0, int yy=0): x(xx), y(yy){};

		Point(Point &p); // 复制构造函数
		int getX() {
			return x;
		}
		int getY() {
			return y;
		}
	private:
		int x,y;
};

// 复制构造函数是一种特殊的构造函数，具有一般构造函数的所有特性，其形参是本来的对象的引用
// 其作用是使用一个已经存在的对象（由复制构造函数的参数指定），去初始化同类的一个新对象
// 隐含的复制构造函数的功能是，把初始值对象的每个数据成员的值都复制到新建立的对象中。
Point::Point(Point &p) {
	x=p.x;
	y=p.y;
	cout<<"Calling the copy constructor"<<endl;
}

void f(Point p) {
	cout<<p.getX()<<endl;
}

Point g() {
	Point a(1,2);
	return a; // 函数的返回值是类对象，返回函数值时，调用复制构造函数
}

int main() {
	// 1. 当用类的一个对象去初始化该类的另一个对象
	Point a(1,2);
	Point b(a);// 用对象a初始化对象b，复制构造函数被调用
	Point c=a; // 用对象a初始化对象c, 复制构造函数被调用
	// 两种写法只是形式上有所不同，执行的操作完全相同
	cout<<b.getX()<<endl;

	//2. 如果函数的形参是类的对象，调用函数时，进行形参和实参结合时。
	f(a); // 函数的形参为类的对象，当调用函数时，复制构造函数被调用

	//3. 如果函数的返回值是类的对象，函数执行返回调用者
	b=g();
	
	return 0;
}