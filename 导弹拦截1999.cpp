#include<bits/stdc++.h>
using namespace std;
int a;
int qaq=0;
int b[100005];
int c[100005];
int visit[100005];
int qwq=0;
int ans=0;
bool cmp(int a,int b)
{
	return a<b;
}
int main()
{
	while(cin>>a)
	{
		c[qaq]=a;
		qaq++;
	}
	for(int i=0;i<qaq;i++)
	{
		b[i]=c[qaq-i-1];
	}
	memset(visit,0,sizeof(visit));
//	int maxx=0;
	int qwq;
	while(1)
	{
		int t;
		t=-1;
		for(int i=0;i<qaq;i++)
		{
			if(!visit[i])
			{
				t=i;
				visit[t]=1;
				break;
			}
		}//找到脑袋 
		if(t==-1)
		{
			break;
		}
		ans++;
		int tt;//当前找到的值 
		int xx;//下一个是否找到 
		xx=t;
		int w;
		w=b[t];
		qwq=1;
		while(1)
		{	
			tt=qaq;
			for(int i=xx+1;i<qaq;i++)
			{
				if(b[i]>=w)
				{
					tt=i;
					break;
				}
			}
			if(tt==qaq)
				break;	
			xx=tt;
			if(!visit[tt])
			{
				w=b[tt];
				if(tt!=qaq)
				{
					qwq++;
					visit[xx]=1;
				}
			}
		}//找到末尾并更新标记  记得循环QAQ 
	}
	int g[100010];
	for(int i=0;i<qaq;i++)
	{
		int maxx=1;
		for(int j=0;j<i;j++)
		{
			if(b[j]<=b[i])
			{
				maxx=max(maxx,g[j]+1);
			}				
		}
		g[i]=maxx;
	}
	int maxx=0;
	for(int i=0;i<qaq;i++)
	{
		maxx=max(maxx,g[i]);
	}
	cout<<maxx<<endl;
	cout<<ans;
	return 0;
}
