//双端队列
#include <vector>
#include <deque>
#include <algorithm>
#include <iterator>
#include <iostream>
using namespace std;

int main(){
	istream_iterator<int> i1(cin), i2;
	/*当vector<int> s1(i1, i2);这行代码执行时，它会创建一个名为s1的vector<int>对象，并使用迭代器范围[i1, i2)来初始化这个vector。
	这意味着程序将从标准输入读取整数，直到遇到文件结束符（EOF），通常在Windows中是Ctrl+Z，在Unix/Linux系统中是Ctrl+D。
	读取的整数将被存储在vector s1中。*/
	vector<int> s1(i1, i2);
	sort(s1.begin(), s1.end());
	deque<int> s2;
	for(vector<int>::iterator iter=s1.begin(); iter!=s1.end(); ++iter){
		if(*iter%2==0){
			s2.push_back(*iter);
		}
		else{
			s2.push_front(*iter);
		}
	}
	copy(s2.begin(), s2.end(), ostream_iterator<int>(cout," "));
	cout<<endl;
	return 0;
}