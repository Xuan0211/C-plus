#include<stdio.h>
#include<windows.h>
#include "myhead.h"
int main()
{
	BankSystem S;
	S.Init();	
	while (S.SystemTime.hour<17)//5点关门
	{
		S.SystemUpdata();		//过程显示
		srand(time(NULL));
		Sleep(100);
		system("cls");
	}
	printf("%lf", S.AverTime());
	printf("欢迎下次使用\n");
}

void BankSystem::Init()
{
	for (int i = 0; i < 4; i++)
	{
		this->Window[i].PeopleNum = 0;
		this->Window[i].WindowsNum = i + 1;
		this->Window[i].Tail = this->Window[i].FirstPeople = NULL;
	}
	this->People_UID = 0;
	this->SystemTime.hour = 9;
	this->SystemTime.minute = 0;
	return;
}
void BankSystem::TimeUpdata()
{
	printf("\t\t时间：%d:%d\n", this->SystemTime.hour, this->SystemTime.minute + 1);
	if (this->SystemTime.minute >= 59)
	{
		this->SystemTime.hour++;
		this->SystemTime.minute = 0;
	}
	else
		this->SystemTime.minute++;
	return;
}
void BankSystem::SystemUpdata()
{
	printf("\t银行业务模拟与离散事件模拟\n");
	this->TimeUpdata();
	this->PeopleUpdata();
	this->ScreenUpdata();
}
void BankSystem::PeopleUpdata()
{
	int n;
	n = rand() % 3;//每一时刻到达人数0-2
	printf("*****************************************************************\n");
	for (int i = 0; i < n; i++)
		if (People_UID++ <= 100)
			this->Arrive();//客户到达
	//更新现在的业务办理情况
	for (int j = 0; j < 4; j++)
	{
		if (this->Window[j].PeopleNum != 0 && this->Window[j].FirstPeople != NULL)
		{
			this->Window[j].FirstPeople->Left_NeedTime--;//正在办理业务的客户的办理时间减少
			if (this->Window[j].FirstPeople->Left_NeedTime == 0)
				this->Leave(this->Window[j].FirstPeople, j);
		}
	}
	printf("\n*****************************************************************\n");
	return;
}
void BankSystem::Arrive()
{
	Person* NewPerson;
	NewPerson = (Person*)malloc(sizeof(Person));
	NewPerson->UID = this->People_UID;
	NewPerson->ArriveTime.hour = this->SystemTime.hour;
	NewPerson->ArriveTime.minute = this->SystemTime.minute;
	NewPerson->Left_NeedTime = rand() % 5 + 8; //处理时间为 8-12
	NewPerson->NextPerson = NULL;
	//判断客户进入那个窗口
	int i = 0;
	for (i = 0; i < 4; i++)
	{
		if (this->Window[i].PeopleNum == 0)
		{
			this->Deal(NewPerson, i);
			break;
		}
	}
	if (i >= 4)
	{
		this->Deal(NewPerson, this->Quickest_Windows());
	}
	return;
}

int BankSystem::Quickest_Windows()
{
	return this->Quick_Window(this->Window[this->Quick_Window(this->Window[0], this->Window[1])], this->Window[this->Quick_Window(this->Window[2], this->Window[3])]);
}

int BankSystem::Quick_Window(Windows a, Windows b)
{
	if (a.PeopleNum <= b.PeopleNum)
		return a.WindowsNum - 1;
	else
		return b.WindowsNum - 1;

}
void BankSystem::Deal(Person* p, int n)
{
	if (this->Window[n].PeopleNum == 0)
	{
		this->Window[n].FirstPeople = this->Window[n].Tail = p;
	}
	else
	{
		this->Window[n].Tail->NextPerson = p;
		this->Window[n].Tail = p;
	}
	this->Window[n].PeopleNum++;
	this->PrintArrive(p, n);
	return;
}
void BankSystem::Leave(Person* p,int n)
{
	this->SumTime += this->SystemTime.hour - p->ArriveTime.hour * 60 + this->SystemTime.minute - p->ArriveTime.minute;
	this->LeavePeople++;
	this->PrintLeave(p);
	this->Window[n].FirstPeople = p->NextPerson;
	Person* t;
	t = p;
	free(t);
	this->Window[n].PeopleNum--;
	return;
}

void BankSystem::ScreenUpdata()
{
	printf("\n\n实时办理情况：\n");

	printf("****************************************************************\n");
	Person* now;
	for (int i = 0; i < 4; i++)
	{
		printf("窗口%d：", this->Window[i].WindowsNum);
		now = this->Window[i].FirstPeople;
		while (now != NULL)
		{
			printf("[%d]", now->UID);
			now = now->NextPerson;
		}
		printf("\n****************************************************************\n");
	}
	return;
}
void BankSystem::PrintArrive(Person* p, int n)
{
	FILE* fp;
	fopen_s(&fp, "银行当天数据.txt", "a");
	printf("客户[%d]号挂号成功", p->UID);
	fprintf(fp, "客户[%d]号挂号成功！", p->UID);
	printf("  到达银行时间为 %d：%d", p->ArriveTime.hour, p->ArriveTime.minute);
	fprintf(fp, "  到达银行时间为 %d：%d", p->ArriveTime.hour, p->ArriveTime.minute);
	printf("  已在%d号窗口", n + 1);
	fprintf(fp, "  已在%d号窗口", n + 1);
	printf("  预计处理时间为：%d分钟\n", p->Left_NeedTime);
	fprintf(fp, "  预计处理时间为：%d分钟\n", p->Left_NeedTime);
	fclose(fp);
	return;
}
void BankSystem::PrintLeave(Person* p)
{
	FILE* fp;
	fopen_s(&fp, "银行当天数据.txt", "a");
	printf("客户[%d]号办理完成！", p->UID);
	fprintf(fp, "客户[%d]号办理完成！", p->UID);
	printf("  离开银行时间为 %d：%d\n", this->SystemTime.hour, this->SystemTime.minute);
	fprintf(fp, "  离开银行时间为 %d：%d\n", this->SystemTime.hour, this->SystemTime.minute);
	fclose(fp);
	return;
}
