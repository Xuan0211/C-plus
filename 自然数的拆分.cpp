#include<iostream>
#include<cstring>
using namespace std;
int s[1000];
int qaq[1000];
int c[1000]={1};
void print(int m)
{
	int i;
	for(i=1;i<m-1;i++)
		cout<<c[i]<<"+";
	cout<<c[i];
	cout<<endl; 
}
void dfs(int step,int m,int sum)
{
	if(sum==m)
		{
			cout<<m<<"=";
			print(step);
			return;
		}
	for(int i=c[step-1];i<m;i++)
	{
		if(sum+s[i]<=m)
		{
			c[step]=s[i];
			dfs(step+1,m,sum+s[i]);
		}
	}
}
int main()
{   
	int m;
	cin>>m;
	int sum=0;
	s[0]=1;
	for(int i=0;i<m;i++)
		s[i]+=i;
	dfs(1,m,sum);
	return 0;
}
