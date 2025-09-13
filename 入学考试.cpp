#include<iostream>
using namespace std;
int b[1000][1010];
int a[1000][1010];
int T[1000],V[1000];
int main()
{
	int T,M;
	cin>>T>>M;
//	int a[M+1][2];
	for(int i=1;i<=M;i++)
		{
			cin>>a[i][0]>>a[i][1];
		}
//	int b[M+1][T];
	for(int i=0;i<=M;i++)
		for(int j=0;j<=T;j++)
			b[i][j]=0;
	for(int i=1;i<=M;i++){
		for(int j=1;j<=T;j++){
			if(j<a[i][0])
				{ 
					b[i][j]=b[i-1][j];
				}
				else 
					{
						if((b[i-1][j-a[i][0]]+a[i][1])>=b[i-1][j])
							b[i][j]=b[i-1][j-a[i][0]]+a[i][1];
						else 
							b[i][j]=b[i-1][j];
					}
				}
	}
	//	for(int i=1;i<=M;i++)
	//	for(int j=0;j<=T;j++)
	//	cout<<b[i][j]<<"  ";
	cout<<b[M][T];
	return 0;
}
