#include<iostream>
#include<cstring>
using namespace std;
char s[100];
int qaq[1000];
char c[1000];
void print(int n)
{
	for(int i=0;i<n;i++)
		cout<<"  "<<c[i];
	cout<<endl; 
}
void dfs(int step,int n,int m,int j)
{
	if(step==n)
		{
			print(n);
			return;
		}
	for(int i=j;i<m;i++)
	{
		if(!qaq[i])
		{
			c[step]=s[i];
			qaq[i]=1;
			dfs(step+1,n,m,i);
			qaq[i]=0;
		}
	}
}
int main()
{   
	int m,n;
	cin>>m>>n;
	for(int i=0;i<m;i++)
		s[i]='1'+i;
	dfs(0,n,m,0);
	return 0;
}







