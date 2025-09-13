#include<bits/stdc++.h>
using namespace std;

struct node
{
	int a;
	int b;
	double q;	
};

bool cmp(node a,node b)
{
//	if(fabs(a.q-b.q)>0.0001)
		return a.q>b.q;
}

int main()
{	
	int M;
	int N;
	cin>>M>>N;
	while(M!=-1&&N!=-1)
	{
		node f[1010];
		for(int i=1;i<=N;i++)
		{
			cin>>f[i].b>>f[i].a;//bÊÇdou  a liang 
			f[i].q=f[i].b*1.0/f[i].a;
		}
		sort(f+1,f+N+1,cmp);
		double sum=0;
		int j=1;
		while(M-f[j].a>=0&&j<=N)
		{
			M-=f[j].a;
			sum+=f[j].b;
			j++;
		}
		sum+=M*f[j].q;
		printf("%.3f\n",sum);
		cin>>M>>N;
	} 
	return 0;
}
 
