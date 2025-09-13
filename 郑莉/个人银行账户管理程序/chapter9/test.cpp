#include "account.h"
#include "Array.h"
#include <iostream>
using namespace std;

int main(){
	Date date(2008, 11, 1);

	Array<Account*> accounts(0);

	// 新增交互式测试

	cout<<"(a) add account, (d)deposit, (w)withdraw, (s)show, (c)change day, (n)next month, (e) exit"<<endl;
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
				accounts.resize(accounts.getSize()+1);
				accounts[accounts.getSize()-1]=account;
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
				for(int i=0;i<accounts.getSize();i++)
				{
					cout<<"["<<i<<"]";
					accounts[i]->show();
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
				for(int i=0; i<accounts.getSize();i++){
					accounts[i]->settle(date);
				}
				break;
			case 'e':
				break;
			default:
				break;
		}
	}while(cmd != 'e');
	return 0;
}