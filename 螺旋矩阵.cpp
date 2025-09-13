#include<bits/stdc++.h>
using namespace std;
int a[1000][1000]={0};
int i=1,j=1;
int main()
{   
    int n,m,b=0;
    cout<<"你要输出一个多大的螺旋矩阵"<<endl<<"输入n*m"<<endl; 
    cin>>n>>m;
    while(b!=m*n)
    {
    	for(j;j<=m&&a[i][j]==0;j++)
		{
        	b++;
			a[i][j]=b;
    	}
    	i+=1;
    	j-=1;
    	for(i;i<=n&&a[i][j]==0;i++)
		{
        	b++;
			a[i][j]=b;
    	}
    	i-=1;
    	j-=1;
    	for(j;j>=1&&a[i][j]==0;j--)
		{
        	b++;
			a[i][j]=b;
    	}
    	i-=1;
    	j+=1;
    	for(i;i>=1&&a[i][j]==0;i--)
		{
        	b++;
			a[i][j]=b;
    	}
    	i+=1;
    	j+=1;
    }
    
  //---输出---//  
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=m;j++)
	        printf("%10d",a[i][j]);
	    cout<<endl;
	}
	return 0;
}
