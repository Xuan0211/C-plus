#include<bits/stdc++.h>
using namespace std;
#define v 1500
 int f[10][v];
 int weigth[10];
 int value[10];
int main()
{
    int N,M;
    cin>>M;//物品个数
    cin>>N;//背包容量
    for(int i=1;i<=N;i++)
        cin>>weigth[i]>>value[i];
    for(int i=1;i<=N;i++)
        for(int j=1;j<=M;j++)
        {
            if(weigth[i]<=j)
                f[i][j]=max(f[i-1][j],f[i-1][j-weigth[i]]+value[i]);
            else
                f[i][j]=f[i-1][j];
        }
    cout<<f[N][M]<<endl;//输出最优解
    return 0;
}
