#ifndef __ACCUMULATOR_H__
#define __ACCUMULATOR_H__
#include "date.h"
#include <iostream>
class Accumulator{
	private:
		double value;//待处理的被累加值
		Date lastDate;
		double sum;//到上次变更为止的累加结果
	public:
		Accumulator(const Date& date, double value): lastDate(date), value(value), sum(0){};
		void reset(const Date& date, double value);
		void change(const Date& date, double value);
		double getSum(const Date& date) const;
};
#endif