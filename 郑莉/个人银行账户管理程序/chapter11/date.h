#ifndef __DATE_H__
#define __DATE_H__

#include <iostream>
class Date{
	private:
		int year;
		int month;
		int day;
		int totalDays;
	public:
		Date(int year=1, int month=1, int day=1);
		int getYear() const{return year;};
		int getMonth() const{return month;};
		int getDay() const{return day;};
		int getMaxDay() const;//获得当月有多少天
		bool isLeapYear() const{//判断当年是不是闰年
			if(year%4==0&&year%100!=0||year%400==0) return true;
			return false;
		};
		void show() const;//显示日期
		int operator-(const Date& date) const{
			return this->totalDays - date.totalDays;
		}
		bool operator<(const Date& date) const{
			return totalDays<date.totalDays;
		}
};

std::istream& operator>>(std::istream &in, Date &date);
std::ostream& operator<<(std::ostream &out, const Date &date);
#endif