#include "account.h"
#include <iostream>
using namespace std;

int main(){
	SavingsAccount sa0(1,1234,0.015);
	SavingsAccount sa1(1,2234,0.015);
	sa0.deposit(3,1000);
	sa1.deposit(5,4000);
	sa1.withdraw(6,500);
	sa0.settle(30);
	sa1.settle(60);
	sa0.show();
	sa1.show();
	cout<< SavingsAccount::getTotal()<<endl;//账户已这里的调用方法
	return 0;
}