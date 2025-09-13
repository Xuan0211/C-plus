#include "date.h"
#include <iostream>
#include <stdexcept>

using namespace std;

namespace{//namespace下的定义仅在当前文件中有效
	//记录平年中某个月1日之前有多少天
	const int DAYS_BEFORE_MONTH[] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365};
}

Date::Date(int year, int month, int day): year(year), month(month),day(day){
	if(day <=0 || day > getMaxDay()){
		throw runtime_error("Invalid date");
	}
	//下面都是为了计算totalDays
	//先计算当年是平年的情况下的天数
	totalDays = 0;
	totalDays += 365*(year - 1) + (year-1)/4 - (year-1)/100 + (year-1)/400;//4年一润，100的倍数免润，400的再润
	totalDays += DAYS_BEFORE_MONTH[month-1];
	totalDays += day;
	//特判当年是不是闰年且大于二月
	if(isLeapYear()&&month>2) totalDays++;
}

int Date::getMaxDay() const{
	if(isLeapYear()&&month==2) return 29;
	else return DAYS_BEFORE_MONTH[month]-DAYS_BEFORE_MONTH[month-1];
}

void Date::show() const{
	cout<<getYear()<<"-"<<getMonth()<<"-"<<getDay();
}

istream& operator>>(istream &in, Date &date){
	int year, month, day;
	char c1, c2;
	in>>year>>c1>>month>>c2>>day;
	if(c1!='-'||c2!='-') throw runtime_error("Bad time format");
;	date=Date(year, month, day);
	return in;
}

ostream& operator<<(ostream &out, const Date &date){
	out<<date.getYear()<<"-"<<date.getMonth()<<"-"<<date.getDay();
	return out;
}