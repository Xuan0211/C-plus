#include <string>
#include <iostream>
#include "CStack.h"
using namespace std;
int GetValue(char c);
bool IsNum(char c);
void Pass(string& suffix, char c);
class ExStack :public CStack
{
public:
	Status Compare(char c);
	void AllPop(string& suffix, char c);
	Status BraPop(string& suffix);
};
void Expression_trans2suffix(string& suffix, string exp);
