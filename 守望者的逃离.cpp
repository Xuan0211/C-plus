#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
/*恶魔猎手尤迪安野心勃勃，他背叛了暗夜精灵，率领深藏在海底的娜迦族企图叛变。守望者在与尤迪安的交锋中遭遇了围杀，被困在一个荒芜的大岛上。为了杀死守望者，尤迪安开始对这个荒岛施
咒，这座岛很快就会沉下去。到那时，岛上的所有人都会遇难。守望者的跑步速度为17m/s，以这样的速度是无法逃离荒岛的。庆幸的是守望者拥有闪烁法术，可在1s内移动60m，不过每次使用闪烁法
术都会消耗魔法值10点。守望者的魔法值恢复的速度为4点/s，只有处在原地休息状态时才能恢复。
　　现在已知守望者的魔法初值M，他所在的初始位置与岛的出口之间的距离S，岛沉没的时间T。你的任务是写一个程序帮助守望者计算如何在最短的时间内逃离荒岛，若不能逃出，则输出守望者在剩
下的时间内能走的最远距离。注意：守望者跑步、闪烁或休息活动均以秒(s)为单位，且每次活动的持续时间为整数秒。距离的单位为米(m)。*/
int main()
{
	int M,S,T;
	cin>>M>>S>>T;
	int TT;
	TT=T;
	int ans=0;
	while(T>=0)
	{
		while(M>=10)
		{
			M-=10;
			ans+=60;
			T-=1; 
		}
		if(S-ans<=60)
		{
			int q=0;
			int m,t;
			m=M;
			t=T;
			while(m<10)
			{
				if(t==0)
					break;
				m+=4;
				t-=1;
				q++;
			}
			if(m>=10&&t>=1)
				l1=60;
			if(t>=1)
				l2=(q+1)*17;
			else 
				l2=q*17;
			int t1,t2;
			if(l1>S-ans)
			{
				t1=q+1;
			}
			if(l2>S-ans)
				if((S-ans)%17==0)
					t2=(S-ans)/17;
				else
					t2=(S-ans)/17+1;				
			
		}
		int q=0;
		int m,t;
		m=M;
		t=T;
		int l1=0,l2;
		while(m<10)
		{
			if(t==0)
				break;
			m+=4;
			t=t-1;
			q++;			
		}
		if(m>=10&&t>=1)
			l1=60;
		if(t>=1)
			l2=(q+1)*17;
		else 
			l2=q*17;
		if(l1>l2)
		{
			M=m-10;
			T=t-1;
			ans+=l1;	
		}
		else
		{
			T-=q+1;
			ans+=l2;
		}		
	}
	if(ans>=S)
	{
		cout<<"Yes"<<endl<<T;
		return 0;
	} 
	cout<<"No"<<endl<<ans;
	return 0;
}
