#include<bits/stdc++.h>
#define maxn 210
using namespace std;
string s;
int n[maxn],r[maxn],q[maxn],n1[maxn],p[maxn];
int k,l;
void print(int a[])//输出最后的结果 
{
	bool t=false;
	for(int i=200;i>=1;i--)
	{
		if (a[i]>0)t=true;
		if(t) cout<<a[i];
	}
	cout<<endl;
}
int res[maxn]; //临时数组 
void mul(int q[])//高精度乘 
{
	memset(res,0,sizeof(res));
	for(int i=1;i<=k;i++)// 后k位相乘 
	{
		for(int j=1;j<=k;j++)
			res[i+j-1]=res[i+j-1]+q[i]*n[j];
		res[i+1]+=res[i]/10; //进位 
		res[i]%=10;
	}
	for(int i=1;i<=k;i++)q[i]=res[i];//将每一次累乘的结果存放在q数组中 
	return ;		
}

void mul2(int a)
{
	if (a==10)//不是个位数时的处理方法 
	{
		for(int i=k;i>=2;i--)
			r[i]=r[i-1];
		r[1]=0;
	}
	else//个位数累乘 
	{
		for(int i=1;i<=k;i++)r[i]*=a;//将循环的次数都乘起来，类似2的阶乘那题的算法 
		for(int i=1;i<=k;i++)
		{
			r[i+1]+=r[i]/10;
			r[i]%=10;	
		}
	}
}
int main()
{
	cin>>s>>k;
	l=s.size();
	for(int i=0,j=l;j>=1;i++,j--)//字符串转化成数值 
	{
		n[j]=s[i]-'0';
		n1[j]=n[j];//将最原始的值存下来 
	}
	r[1]=1;//初始化 
	p[1]=1;//初始化 
	for(int i=1;i<=200;i++)q[i]=n[i];//初始化  
	
	for(int i=1;i<=k;i++)//处理k 位 
	{
		bool t=false;
		if(i!=1 && q[i]==n1[i])//第i位不需要操作就达到目标状态，直接判断下一位，如32 的第2位 
			continue;
		else
		{
			for(int j=2;j<=10;j++)
			{
				mul(p);//为了更新n数组用 
				mul(q);//累乘 
				if(q[i]==n1[i])//如果累乘以后第i位出现循环 
				{
					if (i==1) mul2(j-1);
					else mul2(j); 
					t=true;
					break;//此趟结束 
				}
			} 
		}
		for(int i=1;i<=200;i++)n[i]=p[i];//更新n,如果末位的循环长度为 4，那么在计算第 2 位的循环长度时，不需要每次再乘 n 枚举了，只需要乘 n ^ 4 即可 
		if(!t)
		{
			cout<<-1<<endl;
			return 0;
		}
		if(i==1)cout<<q[3]<<q[2]<<q[1]<<endl; 
		 
	} 
	print(r);
	return 0;		
}
