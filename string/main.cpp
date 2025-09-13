#include <iostream>
#include <string>
#include "BF.h"
using namespace std;


int main()
{
	string s = "bbbbbabbbbbb";
	string t = "abbbb";
	cout << BF(s, t);
	return 0;

}