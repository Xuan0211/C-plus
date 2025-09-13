#include <iostream>
#include <sstream>
#include <string>
using namespace std;

template <class T>
inline string toString(const T &v){
	ostringstream os;
	os<<v;
	return os.str();
}

int main() {
	string s = toString(5);
	cout<<s<<endl;
	string s1 = toString(1.2);
	cout<<s1<<endl;
	return 0;
}