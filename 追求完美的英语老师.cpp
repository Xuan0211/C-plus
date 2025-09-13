#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	string in;
	getline(cin,in);
	int sum1=0;
	int sum2=0;
	int sum3=0;
	for(int i=0;i<in.length();i++)
	{
		if(in[i]!=' '&&(in[i]<'a'||in[i]>'z')&&(in[i]<'A'||in[i]>'Z'))
		{
			sum1++;//sum1是标点符号个数 
		}
		if(in[i]==' ')
		{
			sum2++;//sum2是 空格数 
		}
		if((in[i]>='a'&&in[i]<='z')||(in[i]>='A'&&in[i]<='Z'))
		{
			sum3++; 
		}
	}
	double t1,t2;
	t1=sum1*1.0/sum3;
	t2=sum2*1.0/sum3;
//	cout<<sum2<<endl;
	if(t1<=0.2&&t2<=0.25)
	{
	//	cout<<1;
		printf("%.2f %.2f",t2,t1);
	}
	else 
		cout<<"no"; 
	return 0;	
}
