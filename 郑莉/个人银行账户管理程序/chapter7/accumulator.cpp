#include "accumulator.h"
#include <iostream>
void Accumulator::reset(const Date& date, double value){
	lastDate = date;
	sum = 0;
	this->value = value;
}
void Accumulator::change(const Date& date, double value){
	sum = getSum(date);
	lastDate = date;
	this->value = value;
}
double Accumulator::getSum(const Date& date) const{
	return sum + value*(date.distance(lastDate));
}