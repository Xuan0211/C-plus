#include<cstdio>
#include<iostream>
#include<string.h>
using namespace std;
int enmm();
int qaq(int x,int y);
int in[1000][1000];
int len[1000];
int mx;
int n;
int visit[1000]={0};
int enmm()
{
		int t=1;
		for(int i=1;i<=n;i++){
		if(visit[i]==0)
			t++;}
			if(t==1)
			return 0;//判断还有数剩下吗 
		
		int where;
		int big=0;
		for(int i=1;i<=n;i++)
		{		
		if(visit[i]==0)	
		{	
		if(in[i][1]>big&&visit[i]==0)
		{	
			big=in[i][1];//记录最大值 
//			cout<<endl<<big<<endl;
			where=i;//记录最大值位置 
		}			
		}
		}
		for(int i=1;i<=n;i++)
		{		
		if(visit[i]==0)	
		{	
		if(in[i][1]==big&&visit[i]==0&&i!=where)
		{	
			qaq(where,i);	//比较当前两个数大小并输出			
		}			
		}
		}
		if(visit[where]==0){ 
		for(int j=1;j<=len[where];j++)
			cout<<in[where][j];
		visit[where]=1;
//		cout<<"!!";
        }//找到最大值后输出最大值 
		enmm(); 
}
int qaq(int x,int y)
{
	int t;
//	cout<<"~~";
	if(len[x]>len[y])
		t=len[x];
		else
		t=len[y];
//		cout<<"   "<<t<<"  ";
	for(int i=1;i<=t;i++)
		{
		if(in[x][i]==in[y][i])
		{
//			cout<<"c"; 
			continue;
		}
		else
		{
//			cout<<"   "<<x<<endl;
			if((in[x][i]>in[y][i])&&(in[x][i]>=in[y][1]))
				{
					for(int j=1;j<=len[x];j++)
						cout<<in[x][j];
//					cout<<"　？？　";			
					visit[x]=1;
					return 0;
				}
			else
				{
					for(int j=1;j<=len[y];j++)
					cout<<in[y][j];
//					cout<<"  ?";
					visit[y]=1;
					return 0;
				}//如果前几位都一样大 
//				cout<<"&&";
		}		
		}
		if(in[x][len[x]]>in[y][1]&&visit[x]==0)//那就看看尾数 
			{for(int j=1;j<=len[x];j++)
				cout<<in[x][j];
//				cout<<"　？？　";			
				visit[x]=1;
				return 0;}
					else if(visit[y]==0) 
			{for(int j=1;j<=len[y];j++)
				cout<<in[y][j];
//				cout<<"**";
				visit[y]=1;
				return 0;}
}
int main()
{	
	cin>>n;
	for(int i=0;i<=n;i++)
		{			
			string s;
			getline(cin,s);
			len[i]=s.size();
			if(mx<=s.size())
				mx=s.size();
			for(int j=1;j<=s.size();j++)
			{
				in[i][j]=s[j-1]-'0';
			}
			s.clear();//输入 
		}
	enmm();
	return 0;
}
