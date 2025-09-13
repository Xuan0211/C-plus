#include <bits/stdc++.h>
using namespace std;
#define INF 0x7f
struct point
{
	double x;
	double y;
};
double dis(struct point a,struct point b)
{
	return sqrt(fabs(a.x-b.x)*fabs(a.x-b.x)+fabs(a.y-b.y)*fabs(a.y-b.y));
}
int main()
{
	freopen("a.in","r",stdin);
	double in[110][110];
	memset(in,INF,sizeof(in));
	int n;
	cin>>n;
	struct point p[110];
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
	}
	int m;
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		int xx,yy;
		cin>>xx>>yy;
		in[xx][yy]=in[yy][xx]=dis(p[xx],p[yy]); 
	}
	int s,t;
	cin>>s>>t;
	int next;
	int visit[110];
	double d[110];
	memset(d,INF,sizeof(d));
	memset(visit,0,sizeof(visit));
	visit[s]=1;
	d[s]=0.0;
	while(s!=t)
	{
		double minn=INF;
		for(int i=1;i<=n;i++)
		{
			if(!visit[i]&&in[s][i]!=INF&&d[i]>=d[s]+in[s][i])
			{
				d[i]=d[s]+in[s][i];
				if(d[i]<minn)
				{
					minn=d[i];
					next=i;
				}	
			}
		}
		s=next;
		visit[s]=1;
	}
	printf("%0.2f",d[t]);
	return 0;
}
