#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main(){
	double values[]={1.23, 35.36, 653.7, 4358.24};
	string names[]={"Zoot","Jimmy","Al","Stan"};
	for(int i=0;i<4;i++){
		cout<<setiosflags(ios_base::left)//左对其，用填充字符填充右边
		<<setw(6)<<names[i]
		<<resetiosflags(ios_base::left)//关闭
		<<setw(10)<<setprecision(1)<<values[i]//保留一位数并使用科学计数法
		<<setw(15)<<setprecision(3)<<values[i]//保留三位数并使用科学计数法
		<<setiosflags(ios_base::fixed)
		<<setw(15)<<values[i]
		<<resetiosflags(ios_base::fixed)//记得关，不然会影响一下一个循环
		<<endl;
	}
	return 0;
}