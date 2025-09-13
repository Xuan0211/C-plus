#include "account.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
#include <sstream>
using namespace std;
struct deleter
{
	template<class T>
	void operator() (T* p){
		delete p;
	}
};

class Controller{
	private:
		Date date;
		vector<Account*> accounts;//为什么要用指针呢，直接用不行吗
		bool end;
	public:
		Controller(const Date& date):date(date), end(false){};
		~Controller(){
			for_each(accounts.begin(), accounts.end(), deleter());
		}
		const Date& getDate() const{return date;};
		bool isEnd() const{return end;};

		bool runCommand(const string &cmdLine);
};

bool Controller::runCommand(const string &cmdLine){
	istringstream str(cmdLine);
	char cmd;
	str>>cmd;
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
			str>>type>>id;
			if(type =='s'){
				str>>rate;
				account = new SavingsAccount(date, id, rate);
			}
			else{
				str>>credit>>rate>>fee;
					account = new CreditAccount(date, id, credit, rate, fee);
			}
			accounts.push_back(account);
			return true;
		}//这里要加个括号来补充作用域
		case 'd':
			str>>index>>amount;
			getline(str, desc);//可以输入空格
			accounts[index]->deposit(date, amount, desc);
			return true;
		case 'w':
			str>>index>>amount;
			getline(str, desc);//可以输入空格
			accounts[index]->withdraw(date, amount, desc);
			return true;
		case 's':
			for(auto &paccounts : accounts)//就是 for paccounts in accounts
			{
				cout<<paccounts<<endl;
			}
			return false;
		case 'c':
			str>>day;
			if(day<date.getDay()){
				cout<<"You cannot specify a previous day";
			}
			else if(day>date.getMaxDay()){
				cout<<"Invalid day";
			}
			else{
				date = Date(date.getYear(),date.getMonth(),day);
			}
			return true;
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
			return true;
		case 'q':{
			Date date1,date2;
			str>>date1>>date2;
			Account::query(date1, date2);
			return true;
		}
		case 'e':
			end = true;
			return true;
		default:
			return true;
	}
}

int main(){
	Date date(2008, 11, 1);
	Controller controller(date);
	string cmdLine;
	const char FILE_NAME[]="commands.txt";
	ifstream fileIn(FILE_NAME);
	if(fileIn){
		try{
			while (getline(fileIn, cmdLine)){
				controller.runCommand(cmdLine);//运行之前的指令，恢复状态
			}
		}catch(exception &e){
			cout<<e.what();
		}

		fileIn.close();
	}
	
	ofstream fileOut(FILE_NAME, ios_base::app);//以追加模式打开文件
	cout<<"(a) add account, (d)deposit, (w)withdraw, (s)show, (c)change day, (n)next month, (q) query, (e) exit"<<endl;
	while(!controller.isEnd()){
		cout<<controller.getDate()<<"\tTotal"<<Account::getTotal()<<"\tcommand";
		string cmdLine;
		getline(cin, cmdLine);
		try{
			if(controller.runCommand(cmdLine))
				fileOut<<cmdLine<<endl;
		}
		catch(AccountException &e){
			cout<<"Error"<<e.getAccount()->getId()<<e.what()<<endl;
		}catch(exception &e){
			cout<<e.what();
		}
		/*
		exception
		|
		+-- runtime_error
			|
			+-- AccountException
		*/

	}
	return 0;
}