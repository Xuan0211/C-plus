#include <iostream>
#include <algorithm>
#include "Sort.h"
using namespace std;

int main()
{ 
	int a[11] = { 0,5,7,12,2,1,6,10,9,7,1}; 
	int b[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int c[10] = { 5,4,3,2,1,6,7,8,9,10 };
	HeapSort(a, 10);
	for (int i = 1; i < 11; i++)	cout << a[i];
	return 0;
}



