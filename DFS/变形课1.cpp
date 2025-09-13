#include <bits/stdc++.h>
using namespace std;
string in[100],ans[100];
char head[100],tail[100];
int visit[100];
int flag;
void prin(int step)
{
	for(int i=1;i<=step;i++)
	{
		cout<<ans[i]<<"-";
	}
//	flag=0;
	return 0;
}
int dfs(int step)
{
	if(tail[step-1]=='m')
	{
		prin(step-1);
		return 0;
	}
	          
}
int main()
{
	while(cin>>in[1])
	{
		int qaq=2;
		while(cin>>in[qaq])
		{
			head[qaq]=in[qaq][0];
			tail[qaq]=in[qaq][in[qaq].length()];
			if(in[qaq]=="0")
				break;
			else
				qaq++;
		}
	}
	memset(visit,0,sizeof(visit));
	flag=0;
	if
	
	return 0;
}
