#pragma once
#include<stdlib.h>
#include<conio.h>
#include<time.h>
#include <iostream>
using namespace std;
typedef struct Time
{
	int hour;
	int minute;
}Time;

class Person
{
public:
	int Left_NeedTime;	//预计处理时间
	Time ArriveTime;	//到达时间
	Person* NextPerson;
	int UID;
};
class Windows
{
public:
	int PeopleNum = 0;//正在该窗口排队的人数
	int WindowsNum = 0;
	Person* FirstPeople = NULL;//第一个等待的人
	Person* Tail = NULL;
};
class BankSystem
{
public:
	void Init();
	void SystemUpdata();
	double AverTime()
	{
		return this->SumTime / this->LeavePeople;
	}
	Time SystemTime;
private:
	//时间更新
	void TimeUpdata();
	void PeopleUpdata();
	void ScreenUpdata();
	void Arrive();
	void Deal(Person* p, int n);
	void PrintArrive(Person* p, int n);
	int People_UID = 0;
	int Quickest_Windows();
	int Quick_Window(Windows a, Windows b);
	void Leave(Person* p, int n);
	void PrintLeave(Person* p);
	int SumTime = 0;
	int LeavePeople = 0;
	Windows Window[4];
	
};