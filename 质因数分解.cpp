#include <iostream>
#include <math.h>
using namespace std;
int main()
{
	int a[200100];
	long int in;
	cin>>in;
	int qwq=0;
	for(int i=2;i<sqrt(in);i++)
	{	if(in%i!=0)
			continue;
		int qaq=0;
		for(int j=2;j<=sqrt(i);j++)
		{
			if(i%j==0)
				qaq=1;
		}
		if(qaq==0)
		{
			a[qwq]=i;
			qwq++;
		}
	}
	for(int i=0;i<qwq;i++)
	{
		if(in%a[i]==0)
		{
			cout<<in/a[i];
			return 0;
		}
	}
//	cout<<qwq;
/*	for(int i=0;i<qwq;i++)
		cout<<a[i]<<endl;
	for(int i=0;i<qvq;i++)
		cout<<b[i]<<endl;*/
	
	return 0;
}
