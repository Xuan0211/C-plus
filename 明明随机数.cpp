#include<cstdio>
#include<iostream>
using namespace std;
main()
{
int a[10000],i,t,j,in;
cin>>in;
for(i=1;i<=in;i++)
{
cin>>a[i] ;
}  
for(i=in;i>=1;i--)
{
for(j=in;j>=2;j--)
if(a[j]<a[j-1])
{t=a[j];a[j]=a[j-1];a[j-1]=t;}
}
int b[10000],ans=0;
for(j=1;j<=in;j++)
{if(a[j]!=a[j-1])
ans++;
b[ans]=a[j];

}
cout<<ans;
cout<<endl;
for(j=1;j<=ans;j++)
{
cout<<b[j]<<"  ";
}
return 0;
}
