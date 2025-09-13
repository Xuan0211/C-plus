#include "account.h"
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct deleter
{
	template<class T>
	void operator() (T* p){
		delete p;
	}
};

int main(){
	Date date(2008, 11, 1);

	vector<Account*> accounts;

	// 新增交互式测试

	cout<<"(a) add account, (d)deposit, (w)withdraw, (s)show, (c)change day, (n)next month, (q) query, (e) exit"<<endl;
	char cmd;
	do{
		date.show();
		cout<<"\tTotal:"<<Account::getTotal()<<"\tcommand>";
		cin>>cmd;
		int index,day;
		double amount;
		string desc;
		switch (cmd)
		{
			case 'a':{
				double rate, credit, fee;
				string id;
				char type;//新建的账户的类型
				Account* account;
				cin>>type>>id;
				if(type =='s'){
					cin>>rate;
					account = new SavingsAccount(date, id, rate);
				}
				else{
					cin>>credit>>rate>>fee;
					account = new CreditAccount(date, id, credit, rate, fee);
				}
				accounts.push_back(account);
				break;
			}//这里要加个括号来补充作用域
			case 'd':
				cin>>index>>amount;
				getline(cin, desc);//可以输入空格
				accounts[index]->deposit(date, amount, desc);
				break;
			case 'w':
				cin>>index>>amount;
				getline(cin, desc);//可以输入空格
				accounts[index]->withdraw(date, amount, desc);
				break;
			case 's':
				for(auto &paccounts : accounts)//就是 for paccounts in accounts
				{
					//cout<<"["<<i<<"]";
					paccounts->show();
					cout<<endl;
				}
				break;
			case 'c':
				cin>>day;
				if(day<date.getDay()){
					cout<<"You cannot specify a previous day";
				}
				else if(day>date.getMaxDay()){
					cout<<"Invalid day";
				}
				else{
					date = Date(date.getYear(),date.getMonth(),day);
				}
				break;
			case 'n':
				if(date.getMonth()==12){
					date = Date(date.getYear()+1, 1, 1);
				}
				else{
					date = Date(date.getYear(), date.getMonth()+1,1);
				}
				for(auto &paccount : accounts){
					paccount->settle(date);
				}
				break;
			case 'q':{
				Date date1,date2;
				date1=Date::read();
				date2=Date::read();
				Account::query(date1, date2);
				break;
			}
			case 'e':
				break;
			default:
				break;
		}
	}while(cmd != 'e');
	for_each(accounts.begin(),accounts.end(),deleter());
	return 0;
}