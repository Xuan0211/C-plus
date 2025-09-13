#include <bits/stdc++.h>
using namespace std;
struct node 
{
	float w;
	int m;
	int v;
}s[110];
bool cmp(node x,node y)
{
	if(x.w>y.w)
	{
		return true;	
	}
	else
		return false;	
}
int main()
{
	
	int N,T;
	cin>>N>>T;
	for(int i=1;i<=N;i++)
	{
		cin>>s[i].m>>s[i].v;
		s[i].w=(float)s[i].v/(float)s[i].m;//计算总的性价比 
	}
	sort(s+1,s+N+1,cmp);
	int now=1;
	float ans=0;
	while(T&&now<=N)
	{
		if(T>=s[now].m)
		{
			ans+=s[now].v;
			T-=s[now].m;
			now++;
		}
		else
		{
			ans+=s[now].w*T;
			break;
		}
	}
	printf("%.2f",ans);
	return 0;
}
