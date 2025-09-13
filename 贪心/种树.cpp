#include<bits/stdc++.h>
using namespace std;
int n;
struct tong 
	{
		int num;
		int y;	
	};
tong a[30010];
int b[30010][3],t[30010]; 
bool cmp(tong a,tong b)
{
	return a.y>b.y;
}
int main()
{   
	int m,n;
	int MAN=0,flag=1,qaq=0;
	cin>>m>>n;
	for(int i=1;i<=m;i++)
	{
		a[i].y=0;
		a[i].num=i;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i][0]>>b[i][1]>>b[i][2];
		t[i]=b[i][2];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=b[i][0];j<=b[i][1];j++)
		{
			if(j<=b[i][1]&&j>=b[i][0])
				{
					t[i]--;
				}
			if(t[i]!=0)
				a[j].y++;
		}
	}
	sort(a+1,a+m+1,cmp); 
	int ans[30010];
	for(int i=1;i<=m;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(a[i].num<=b[j][1]&&a[i].num>=b[j][0])
			{
				b[j][2]--;
				if(b[j][2]>=MAN)
				{
					MAN=b[j][2];
				}
				if(MAN==0)
				{
					flag=0;
				}
			}
		}
		if(flag==0)
		{
			ans[qaq]=a[i].num;
			break;
		}
		ans[qaq]=a[i].num;
		qaq++;
	}
	sort(ans,ans+qaq);
	cout<<qaq<<endl;
//	for(int i=0;i<qaq;i++)
//	{
//		cout<<ans[i]<<" ";
//	}
	for(int i=1;i<=m;i++)
	{
		cout<<a[i].num<<a[i].y<<endl;
	}
	return 0;
}
