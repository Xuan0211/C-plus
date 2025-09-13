#pragma once
class Stack{
	public:
		Stack(int max_size);
		~Stack();
		Stack(const Stack& sta);
		Stack & operator=(const Stack& sta);
	private:
		int *buffer;
		int *top;
		int capacity;
};