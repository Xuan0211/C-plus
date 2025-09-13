#ifndef __ACCOUNT_H__
#define __ACCOUNT_H__
// 可以避免被重复定义

#include "date.h"
#include "accumulator.h"
#include <string>
#include <map>
#include <iostream>
#include <stdexcept>
using namespace std;
class Account;//前置声明
class AccountException:public runtime_error{
	private:
		const Account* account;
	public:
		AccountException(const Account * account, const string& msg)
		:runtime_error(msg), account(account){};
		const Account* getAccount() const{return account;};
};
class AccountRecord{
	private:
		Date date;
		const Account* account;
		double amount;
		double balance;
		std::string desc;
	public:
		AccountRecord(const Date& date, const Account* account, double amount, double balance, const std::string& desc);
		void show() const;
};
typedef std::multimap<Date, AccountRecord>RecordMap;

class Account{
	private:
		std::string id;
		double balance;
		static double total;
		static RecordMap recordMap;
	protected:
		Account(const Date& date, const std::string& id);
		void record(const Date& date, double amount, const std::string& desc);
		void error(const std::string& msg) const;
	public:
		std::string getId() const{return id;};
		double getBalance() const{return balance;};
		static double getTotal(){return total;};

		virtual void deposit(const Date& date, double amount, const std::string& desc)=0;//存钱
		virtual void withdraw(const Date& date, double amount, const std::string& desc)=0;//取钱
		virtual void settle(const Date& date)=0;//结算利息
		virtual void show(ostream &out)const;
		static void query(const Date& begin, const Date& end);
};

inline ostream& operator <<(ostream& out, const Account& account){
	account.show(out);
	return out;
}

class SavingsAccount:public Account{
	private:
		double rate;
		Accumulator acc;
	public:
		SavingsAccount(const Date& date, const std::string& id, double rate);

		double getRate()const{return rate;};

		void deposit(const Date& date, double amount, const std::string& desc);//存钱
		void withdraw(const Date& date, double amount, const std::string& desc);//取钱
		void settle(const Date& date);//结算利息
};

class CreditAccount:public Account{
	private:
		double credit;//信用额度
		double rate;// 日利率
		double fee;//年费
		Accumulator acc;

		double getDebt()const{//获得欠款额
			if(getBalance()<0){
				return -getBalance();
			}
			else{
				return 0;
			}
		};
	public:
		CreditAccount(const Date& date, const std::string& id, double credit, double rate, double fee);

		double getRate()const{return rate;};
		double getCredit()const{return credit;};
		double getFee()const{return fee;};
		double getAvailableCredit()const{
			if(getBalance()<0){
				return credit + getBalance();
			}
			else{
				return credit;
			}
		};

		void deposit(const Date& date, double amount, const std::string& desc);//存钱
		void withdraw(const Date& date, double amount, const std::string& desc);//取钱
		void settle(const Date& date);//结算利息

		void show(ostream &out)const;
};
#endif