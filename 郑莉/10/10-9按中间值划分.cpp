#include <set>
#include <iterator>
#include <utility>
#include <iostream>
using namespace std;

// 输入一串实数，将重复的去掉，取最大和最小者的中值，分别输出小于或等于中值和大于或等于此中值的实数

int main(){
	set <double> s;
	while(true){
		double v;
		cin>>v;
		if (v==0) break;
		//auto r=s.insert(v);

		/*在这段代码中，定义 pair<set<double>::iterator, bool> 是为了接收 std::set 的 insert 方法的返回值。std::set 的 insert 方法返回一个 pair，其中包含两个元素：
		第一个元素是一个迭代器（set<double>::iterator），它指向已经插入的元素，或者如果元素已经存在，则指向该元素。
		第二个元素是一个布尔值（bool），它表示插入操作是否成功。如果插入的元素在集合中已经存在，则返回 false；如果元素成功插入，则返回 true。
		也就是Python里面的, number, is_inserted = s.insert(v); 只不过需要显示构造*/
		pair<set<double>::iterator,bool> r = s.insert(v);
		if(!r.second)//pair 的第二元
		{
			cout<<v<<"is duplicated!"<<endl;
		}
	}

	set<double>::iterator iter1 = s.begin();
	set<double>::iterator iter2 = s.end();
	double medium = (*iter1 + *(--iter2)) / 2;

	cout<<"<=medium:";
	copy(s.begin(), s.upper_bound(medium), ostream_iterator<double>(cout," "));
	cout<<endl;
	cout<<">=medium:";
	copy(s.lower_bound(medium), s.end(), ostream_iterator<double>(cout," "));
	cout<<endl;
	return 0;
}