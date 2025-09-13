#include <iostream>
using namespace std;

// 内联定义
class Box {
	public:
		double height;// 成员变量
		double breadth; 
		double length;
		double getVolume(void) {
			return height * breadth * length; // 此处可以不用this->，因为成员变量和函数参数没有发生冲突
		} // 成员函数
		void setHeight(double height) {
			this->height = height; // 此处需要this->
			return;
		}
		void setBreadth(double breadth);
		void setLength(double length);
};


// 范围解析运算符 :: 定义函数
void Box::setBreadth(double breadth) {
	this->breadth = breadth;
	return;
}

void Box::setLength(double length) {
	this->length = length;
	return;
}


int main(void) {
	Box box;  // 创建一个对象
	double volume = 0.0;
	box.setLength(1.0); // 调用该对象的成员函数
	box.setHeight(2.0);
	box.setBreadth(3.0);

	volume = box.getVolume(); 

	cout << volume;

	return 0;
}