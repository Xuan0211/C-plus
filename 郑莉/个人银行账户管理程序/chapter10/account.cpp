#include "account.h"
#include <cmath>
#include <iostream>
#include <utility>
using namespace std;
using namespace std::rel_ops;

double Account::total = 0;
RecordMap Account::recordMap;//初始化一个空的 

AccountRecord::AccountRecord(const Date& date, const Account* account, double amount, double balance, const std::string& desc)
: date(date), account(account), amount(amount), balance(balance), desc(desc){}

void AccountRecord::show() const{
	date.show();
	cout<<"\tid"<<account->getId()<<"\t"<<amount<<"\t"<<balance<<"\t"<<desc<<endl;
}

Account::Account(const Date& date, const std::string& id)
: id(id), balance(0){
	date.show();
	cout<<"\t#"<<id<<" created"<<endl;
}
void Account::record(const Date& date, double amount, const std::string& desc){
	amount = floor(amount*100+0.5)/100;
	balance += amount;
	total+=amount;
	date.show();
	cout<<"\t#"<<id<<"\t"<<amount<<"\t"<<balance<<"\t"<<desc<<endl;
}

void Account::error(const std::string& msg) const{
	cout<<"Error(#"<<id<<"): "<<msg;
}

void Account::show() const{
	cout<<"#"<<id<<"\tbalance:"<<balance;
}

void Account::query(const Date& begin, const Date& end){
	if(begin<=end){
		RecordMap::iterator iter1=recordMap.lower_bound(begin);
		RecordMap::iterator iter2=recordMap.upper_bound(end);
		for(RecordMap::iterator iter=iter1; iter!=iter2; ++iter){
			iter->second.show();
		}
	}
}

SavingsAccount::SavingsAccount(const Date& date, const std::string& id, double rate)
: Account(date, id), rate(rate), acc(date, 0){}// acc(date, 0)这种写法都行？


void SavingsAccount::deposit(const Date& date, double amount, const std::string& desc){
	record(date, amount, desc);
	acc.change(date, getBalance());
}

void SavingsAccount::withdraw(const Date& date, double amount, const std::string& desc){
	if(amount <= getBalance()){
		record(date, -amount, desc);
		acc.change(date, getBalance());
	}
	else{
		error("not enough money");
	}
	
}

void SavingsAccount::settle(const Date& date){\
	if(date.getMonth()==1){
		double interest	= acc.getSum(date)*rate/(date-Date(date.getYear()-1, 1, 1));
		if(interest!=0)
			record(date, interest, "interest");
		acc.reset(date, getBalance());
	}
}

CreditAccount::CreditAccount(const Date& date, const std::string& id, double credit, double rate, double fee)
: Account(date, id), rate(rate), credit(credit), fee(fee), acc(date,0){}

void CreditAccount::deposit(const Date& date, double amount, const std::string& desc){
	record(date, amount, desc);
	acc.change(date, getDebt());

}
void CreditAccount::withdraw(const Date& date, double amount, const std::string& desc){
	if(getBalance()+credit>amount){
		record(date,-amount,desc);
		acc.change(date, getDebt());
	}
	else{
		error("not enough credit");
	}
}
void CreditAccount::settle(const Date& date){
	double interest = acc.getSum(date)*rate;//这里是日利息，不需要再除法
	if(interest!=0){
		record(date, -interest, "interest");
	}
	if(date.getMonth()==1){
		record(date, -fee, "annual fee");
	}
	acc.reset(date, getDebt());
}

void CreditAccount::show()const{
	Account::show();
	cout<<"\tAvailable credit:"<<getAvailableCredit();
}