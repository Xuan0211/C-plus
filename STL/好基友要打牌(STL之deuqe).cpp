#include <bits/stdc++.h>
using namespace std;
deque <double> q;
int n;
int p;
double v;
int main()
{
	while(cin>>n)
	{
		int nn=n;
		while(nn--)
		{
			cin>>p>>v;
			if(p)
			{
				q.push_front(v);
			}
			else
			{
				q.push_back(v);
			}
		}
		if(n%2==0)
		{			
			printf("%.3f\n",(q.at(n/2)+q.at(n/2-1))/2);
		}
		else
		{
			printf("%.3f\n",q.at((n-1)/2));
		}
		q.clear();
	}
	return 0;
}
