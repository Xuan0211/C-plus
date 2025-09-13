#include<bits/stdc++.h>
using namespace std;
int m,N;
int date[2][13];
bool isrun(int year)
{
	if(year%4==0&&year%100!=0||year%400==0)
	{
		return true;
	}
	return false;
}
int day(int year,int yue,int ri)
{
	int day=0;
	if(year==2001)
	{
		if(yue==11)
		{
			day+=4-ri;
			return day;
		}
		for(int i=yue+1;i<11;i++)
		{
			day+=date[isrun(year)][i];
		}
		day+=date[isrun(year)][yue]-ri;
		day+=4;
		return day;
	}
	for(int i=yue+1;i<=12;i++)
	{
		day+=date[isrun(year)][i];
	}
	day+=date[isrun(year)][yue]-ri;
	for(int i=year+1;i<2001;i++)
	{
		if(isrun(i))
		{
			day+=366;
		}
		else 
			day+=365;
	}
	day+=318;
	return day;	
}
int main()
{
	date[0][1]=31;date[0][2]=28;date[0][3]=31;date[0][4]=30;date[0][5]=31;date[0][6]=30;date[0][7]=31;date[0][8]=31;date[0][9]=30;date[0][10]=31;date[0][11]=30;date[0][12]=31;
	date[1][1]=31;date[1][2]=29;date[1][3]=31;date[1][4]=30;date[1][5]=31;date[1][6]=30;date[1][7]=31;date[1][8]=31;date[1][9]=30;date[1][10]=31;date[1][11]=30;date[1][12]=31;

	int year,yue,ri;
	cin>>year>>yue>>ri;
	cout<<day(year,yue,ri);
	
}
