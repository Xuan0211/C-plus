#include "stack.hpp"
#include <iostream>
Stack::Stack(int max_size):
	buffer(static_cast<int*>(std::malloc(max_size*sizeof(int)))),
	top(buffer),
	capacity(max_size){}

Stack::~Stack(){
	std::free(buffer);
}

Stack::Stack(const Stack& sta):
	buffer(static_cast<int*>(std::malloc(sta.capacity*sizeof(int)))),
	top(buffer),
	capacity(sta.capacity){
		std::memcpy(buffer, sta.buffer, sta.capacity*sizeof(int));
		top = buffer + (sta.top - sta.buffer);
	}

Stack& Stack::operator =(const Stack& sta){
	std::free(buffer);
	buffer = static_cast<int*>(std::malloc(sizeof(int)*sta.capacity));
	capacity = sta.capacity;
	std::memcpy(buffer, sta.buffer, sta.capacity*(sizeof(int)));
	top = buffer + (sta.top - sta.buffer);
	return *this;
}