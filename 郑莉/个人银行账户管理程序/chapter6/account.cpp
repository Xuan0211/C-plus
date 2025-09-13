#include "account.h"
#include <cmath>
#include <iostream>
using namespace std;

double SavingsAccount::total = 0;//这里不用写static

SavingsAccount::SavingsAccount(const Date& date, const std::string& id, double rate)
: lastDate(date), id(id), rate(rate), balance(0), accumulation(0)
{
	cout<<id<<"is created"<<endl;
}

double SavingsAccount::accumulate(Date date) const{
	return accumulation + date.distance(lastDate)*balance;
}

//封装同一的接口，便于后面多个函数调用
void SavingsAccount::record(const Date& date, double amount, const std::string& desc){
	accumulation = accumulate(date);
	lastDate = date;
	amount = floor(amount*100+0.5)/100.0;//四舍五入
	balance += amount;
	total += amount;

	date.show();
	cout<<"#"<<id<<"\t"<<amount<<"\t"<<balance<<"\t"<<desc<<endl;
}

void SavingsAccount::show() const{
	cout<<"#"<<id<<"\tbalance:"<<balance<<endl;
}

void SavingsAccount::error(const std::string& msg) const{
	cout<<"Error(#"<<id<<"): "<<msg;
}

void SavingsAccount::settle(const Date& date){
	double interest	= accumulate(date)*rate/date.distance(Date(date.getYear()-1, 1, 1));
	if(interest!=0)
		record(date, interest, "interest");
	accumulation = 0;
}

void SavingsAccount::deposit(const Date& date, double amount, const std::string& desc){
	record(date, amount, desc);
}

void SavingsAccount::withdraw(const Date& date, double amount, const std::string& desc){
	if(amount <= balance){
		record(date, -amount, desc);
	}
	else{
		error("not enough money");
	}
	
}