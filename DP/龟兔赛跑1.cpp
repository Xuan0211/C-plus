#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <algorithm>
#include <iostream>
#include <ctype.h>
using namespace std;
double aim;
int n,c,t,vr,v1,v2,l,i,j;
double data[120],dp[120],x,y,num,num2; //data存的是充电站的位置

double minn(double xx, double yy){
 if(xx>=yy){
  return yy;
 }
 return xx;
}

int main(){
  while(scanf("%d",&l)!=EOF){
    scanf("%d%d%d",&n,&c,&t); scanf("%d%d%d",&vr,&v1,&v2); //读取
    aim=1.0*l/vr; memset(data,0,sizeof(data)); //计算aim目标值
    for(i=1;i<=110;i++){dp[i]=INT_MAX;} dp[0]=0; //初始化各个数组。dp[0]=0边界条件
    for(i=1;i<=n;i++){scanf("%lf",&data[i]);} data[n+1]=l; //读入
    for(i=1;i<=n+1;i++){ //正序枚举各个充电站
      for(j=i-1;j>=0;j--){ //倒序枚举I之前的所有充电站
       if(j==0){ //如果是起点的这个特别的充电站
        num=data[i]-data[0]; if(num<=c){dp[i]=min(dp[i],dp[0]+1.0*num/v1);}
        if(num>c){
         num2=dp[0]+1.0*c/v1; num=num-c; num2+=1.0*num/v2; dp[i]=min(dp[i],num2);
        }//特判，状态转移为dp[i]=min(dp[i],dp[0]+s] s为起点直接开到i的时间
       }
       if(j!=0){ //如果不是起点
        x=t; y=0; num=(data[i]-data[j]); y=y+1.0*num/v2; 
        if(num<=c){x=x+1.0*num/v1;}
        if(num>c){x=x+1.0*c/v1; num=num-c; x+=1.0*num/v2;} 
        //计算x，y,跟前面的题解的意义相同
        dp[i]=min(dp[i],dp[j]+y); dp[i]=min(dp[i],dp[j]+x); //状态转移
       }
        }

    }
    cout<<dp[n+1]<<endl;
    if(dp[n+1]>=aim){printf("Good job,rabbit!n");} //乌龟的最优解与目标值比较后输出答案
    else{printf("What a pity rabbit!n");}
  }

  return 0;
}
