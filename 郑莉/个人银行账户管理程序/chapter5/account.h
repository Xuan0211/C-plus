#ifndef __ACCOUNT_H__
#define __ACCOUNT_H__
// 可以避免被重复定义

// 那些不会改变对象的函数被写成const，一方面可以标识查询或者访问函数，一方面也可以避免误操作
class SavingsAccount{
	private:
		int id;
		double balance;
		double rate;
		int lastDate;
		double accumulation;
		static double total;
		void record(int date, double amount);//记录一笔账
		double accumulate(int date) const;
	public:
		SavingsAccount(int date, int id, double rate);
		int getId() const{return id;};
		double getBalance()const{return balance;};
		double getRate()const{return rate;};
		static double getTotal(){return total;};// 获得所有账号的balance总和 并且静态函数不能用const
		/*在C++中，static成员函数属于类本身，而不是类的任何特定实例。
		这意味着static成员函数没有this指针，因为它们不与任何对象实例相关联。
		const关键字用于成员函数声明中，表示该函数不会修改通过this指针指向的对象的状态。
		由于static函数没有this指针，因此没有对象的状态可以被保证不修改，所以const关键字在这里没有意义。*/
		void show()const;

		void deposit(int date, double amount);//存钱
		void withdraw(int date, double amount);//取钱
		void settle(int date);//结算利息
};
#endif