#include<iostream>
#include<cstring>
using namespace std;
#define maxn 210
string s;
int n[maxn],r[maxn],q[maxn],n1[maxn],p[maxn];//被乘的数n 待比较n1  q寻找  p用于求n r答案 
int k,l;//l转字符中间量 
void mul(int q[])//高精度乘 
{
	int res[maxn];//结果暂存 
	memset(res,0,sizeof(res));//初始 
	for(int i=1;i<=k;i++)
	{ 
		for(int j=1;j<=k;j++)
			res[i+j-1]=res[i+j-1]+q[i]*n[j];
		res[i+1]+=res[i]/10;
		res[i]%=10;
	}
	for(int i=1;i<=k;i++)q[i]=res[i];
	return ;		
}
void mul2(int a)
{
	if (a==10)//不是个位数时的处理方法 （不是个位数就是10） 
	{
		for(int i=k;i>=2;i--)
			r[i]=r[i-1];
		r[1]=0;//直接往前拿一位 
	}
	else
	{
		for(int i=1;i<=k;i++)r[i]*=a;
		for(int i=1;i<=k;i++)
		{
			r[i+1]+=r[i]/10;
			r[i]%=10;	
		}
	}
	return;
}
int main()
{
	cin>>s>>k;//求末k位 
	l=s.size();
	for(int i=0,j=l;j>=1;i++,j--)
	{
		n[j]=s[i]-'0';
		n1[j]=n[j];//备份 
	}
	/*初始化*/ 
	r[1]=1;
	p[1]=1; //后面要用来乘 
	for(int i=1;i<=200;i++)q[i]=n[i];//让q本来就有一次
	/********/ 	
	for(int i=1;i<=k;i++)//处理k 位 
	{
		bool t=false;//用于判断是否有循环 
		if(i!=1 && q[i]==n1[i])//第i位不需要操作就达到目标状态，直接判断下一位
			continue;
		else
		{
			for(int j=2;j<=10;j++)
			{
				mul(p);
				mul(q);
				if(q[i]==n1[i])//如果累乘以后第i位出现循环 
				{
					if (i==1) mul2(j-1);//如果一位直接循环 
					else mul2(j); 
					t=true;
					break;//此趟结束 
				}
			} 
		}
	
		for(int i=1;i<=200;i++)n[i]=p[i];//更新n
		if(!t)
		{
			cout<<-1<<endl;
		
			return 0;
		}	//如果没有循环就快乐退出 
	}
	
		bool t=false;
		for(int i=200;i>=1;i--)
		{
			if (r[i]>0)t=true;
			if(t) cout<<r[i];
		}
		cout<<endl;	
	
	return 0;
	
}
