#include "account.h"
#include <cmath>
#include <iostream>
using namespace std;

double SavingsAccount::total = 0;//这里不用写static

SavingsAccount::SavingsAccount(int date, int id, double rate)
: lastDate(date), id(id), rate(rate), balance(0), accumulation(0)
{
	cout<<id<<"is created"<<endl;
}

double SavingsAccount::accumulate(int date) const{
	return accumulation + (date-lastDate)*balance;
}

//封装同一的接口，便于后面多个函数调用
void SavingsAccount::record(int date, double amount){
	accumulation = accumulate(date);
	lastDate = date;
	amount = floor(amount*100+0.5)/100;//四舍五入
	balance += amount;
	total += amount;
}

void SavingsAccount::show() const{
	cout<<"#"<<id<<"\tbalance:"<<balance<<endl;
}

void SavingsAccount::settle(int date){
	//accumulation = accumulate(date);
	//double interest	 = accumulation*rate/365.0;
	//可以发现这里对于accumulation的这次更新是无效的，可以优化掉
	double interest	= accumulate(date)*rate/365.0;
	if(interest!=0)
		record(date, interest);
	accumulation = 0;
}

void SavingsAccount::deposit(int date, double amount){
	record(date, amount);
}

void SavingsAccount::withdraw(int date, double amount){
	if(amount <= balance){
		record(date, -amount);
	}
	else{
		cout<<"Error: not enough money"<<endl;//这里需要非法特判
	}
	
}