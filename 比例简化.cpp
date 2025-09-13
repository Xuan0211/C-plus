#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
int main()
{
    pair<int,int> q;
    double a,b;int l;
    double cha,num,xiao=99999;
    cin>>a>>b>>l;
    num=a/b;
    for(double i=1;i<=l;i=i+1){
        for(double j=1;j<=l;j=j+1){
            cha=i/j;
            if(xiao>cha-num&&cha>=num) {q.first=int(i);q.second=int(j);xiao=cha-num;} 
        }
    }
    cout<<q.first<<" "<<q.second;
    return 0;
} 
