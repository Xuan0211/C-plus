#ifndef ARRAY_H
#define ARRAY_H
#include <cassert>

template <class T>
class Array{
	private:
		T* list;
		int size;
	public:
		Array(int sz=50);
		Array(const Array<T>& a);//拷贝构造函数
		~Array();
		Array<T>& operator=(const Array<T>& rhs);//重载为深拷贝
		T& operator[] (int i);//做左值的重载
		const T& operator[] (int i) const;//做右值的重载, 这里选择了返回常引用，而不是对象，可以减少一次构造
		operator T*();//见书本P360
		operator const T*()const;//见书本P360
		int getSize() const;
		void resize(int sz);
};

template <class T>
Array<T>:: Array(int sz=50){
	assert(sz>=0);/*来自cassert头文件，用于在运行时对程序的假设进行检查。
	如果该假设（即表达式）为假（即评估为0），assert宏会导致程序终止，并打印一条错误消息到标准错误输出。
	这条消息包含了失败的表达式、源文件名和源代码行号。*/
	size = sz;
	list = new T[size];
}

template <class T>
Array<T>:: ~Array(){
	delete [] list;
}

template <class T>
Array<T>:: Array(const Array<T>& a){
	// 因为是构造，所以没有之前的size和list, 这个要和后面区别
	size = a.size;
	list = new T[size];
	for(int i=0, i<size;i++){
		list[i]=a.list[i];
	}
}

template <class T>
Array<T>& Array<T>:: operator=(const Array<T>& rhs){
	if(&rhs != this){
		if(rhs.size!=size)
		{
			delete [] list;

			size = rhs.size;
			list = new T[size];
			for(int i=0;i<size;i++){
				list[i]=rhs.list[i];
			}
			return *this;
		}
	}

}

template <class T>
const T& Array<T>:: operator[](int i) const{
	assert(i>=0&&i<size);
	return list[i];
}

template <class T>
T& Array<T>:: operator[](int i) {
	assert(i>=0&&i<size);
	return list[i];
}

template <class T>
Array<T>:: operator T*(){
	return list;
}

template <class T>
Array<T>:: operator const T*() const{
	return list;
} 

template <class T>
int Array<T>::getSize() const{
	return size;
}

template <class T>
void Array<T>::resize(int sz){
	assert(sz>=0);
	if(size != sz){
		T* newList = new T[sz];
		int n=(sz<size)? sz:size;//这里要选小的，不然可能有没必要的多复制
		for(int i=0;i<n;i++){
			newList[i]=list[i];
		}
		delete [] list;
		list = newList;
		size = sz;
	}
}
#endif

