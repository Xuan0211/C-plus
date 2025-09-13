#include<bits/stdc++.h>
using namespace std;
struct mb{
	int a[2][4];
}start,goal,q[90000];
int b[1000000]={0};
int prt[50005],step[50005];
char a[50005]; 
int jc[10]={1,1,2,6,24,120,720,5040}; 
int g,st; 
int turn(mb x)//康托展开，建立映射 
{
	int t[8],res=0;
	for(int i=0;i<4;i++)t[i]=x.a[0][i];//将序列转换为1维 
	for(int i=3;i>=0;i--)t[7-i]=x.a[1][i]; 
	for(int i=0;i<8;i++)
	{
		int s=0;
		for(int j=i+1;j<=7;j++)
			if(t[j]<t[i])s++;
		res=res+jc[7-i]*s;	//康拓展开式 
	} 
	return res; 
}
mb change(int way,int num)
{
	mb temp;
	if(way==1) //A
	{
		for(int i=0;i<4;i++)temp.a[0][i]=q[num].a[1][i];
		for(int i=0;i<4;i++)temp.a[1][i]=q[num].a[0][i];
		return temp;
	}
	if(way==2)  //B
	{
		temp.a[0][0]=q[num].a[0][3];
		temp.a[1][0]=q[num].a[1][3];
		for(int i=1;i<4;i++)temp.a[0][i]=q[num].a[0][i-1];
		for(int i=1;i<4;i++)temp.a[1][i]=q[num].a[1][i-1];
		return temp;
	}
	if(way==3)  //C
	{
		temp.a[0][0]=q[num].a[0][0];temp.a[0][3]=q[num].a[0][3];
		temp.a[1][0]=q[num].a[1][0];temp.a[1][3]=q[num].a[1][3];
		temp.a[0][1]=q[num].a[1][1];temp.a[0][2]=q[num].a[0][1];
		temp.a[1][2]=q[num].a[0][2];temp.a[1][1]=q[num].a[1][2];
		return temp;
	}
}

void Print (int num)//递归输出结果 
{
	if(num==1)return;
	Print(prt[num]);
	cout<<a[num];
}

void bfs()
{
	mb temp;
	int t;
	int op=1,cl=1;	
	q[1]=start;//初始状态入队列 
	step[1]=0;
	prt[1]=1;
	while(op<=cl)//队列不为空 
	{
		for(int i=1;i<=3;i++)//三种基本操作 
		{
			temp=change(i,op);
			t=turn(temp);//计算序列对应的值 
			if(!b[t])//未访问则入队 
			{
				q[++cl]=temp;
				step[cl]=step[op]+1;
				b[t]=1;
				prt[cl]=op;//prt[cl]:记录cl的父节点为prt[cl] 
				a[cl]=char('A'+i-1);//a[cl]:表示第cl个序列采用哪种变换 
				if(t==g)
				{
					cout<<step[cl]<<endl;
					Print(cl);
					return;
				}
			}
		
		}
		op++; 
	}
}





int main()
{
	//初始化起始状态 
	for(int i=0;i<4;i++)start.a[0][i]=i+1;
	for(int i=3;i>=0;i--)start.a[1][i]=8-i;
	st=turn(start);
	b[st]=1;//标记起始状态 
	for(int i=0;i<4;i++)cin>>goal.a[0][i];//输入目标状态 
	for(int i=3;i>=0;i--)cin>>goal.a[1][i];
	g=turn(goal);
	if(g==st)
	{
		cout<<0;return 0;
	}
	bfs();
	return 0;
}
