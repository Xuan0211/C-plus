#include<bits/stdc++.h>
using namespace std;
struct node{
	double start;
	double end;
}a[15010];
int cmp(node a,node b)
{
	return a.start <b.start; 
}
int cnt;
int n,l,w;
void read()
{
	cin>>n>>l>>w;
	cnt=1;
	for(int i=1;i<=n;i++)
	{
		int x,r;
		cin>>x>>r;	
		if(w/2>=r)continue;//如果半径小于等于高度的一半则无效，肯定浇不到水 
		a[cnt].start=x-sqrt(r*r-(w/2.0)*(w/2.0));//能浇到的起始位置 
		a[cnt].end=x+sqrt(r*r-(w/2.0)*(w/2.0));//能浇到的结束位置 
		cnt++;				
	}
}

void solve()
{
	double t=0;
	int ans=0,flag=1,i=1;
	while(t<l)
	{
		ans++;
		double s=t;//起始位置等于右端点的值 
		while(a[i].start <= s && i<=cnt)//依次找能覆盖s点的最大右端点 
		{
			if(t<a[i].end)t=a[i].end;
			i++;
		}
		if(t==s && s<l)//如果右端点的没有更新且没到终点则没找到 
		{
			cout<<-1<<endl;
			flag=0;
			break;
		}
	}
	if(flag)cout<<ans<<endl;
}
int main()
{
	int t;
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		read();
		sort(a+1,a+1+cnt,cmp);
		solve();
	}
		
	return 0;	
} 
