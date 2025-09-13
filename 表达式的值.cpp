#include <bits/stdc++.h>
using namespace std;
const int MOD=10007;
int f[2][100005];  //每一位是0的可能性和是1的可能性 
int main()
{
    int len;
    string c,pol=".";
    cin>>len>>c;
    //转后缀表达式：
    stack<char> sta;
    for(int i=0;i<len;i++)
    {
        if(c[i]=='(' || c[i]=='*')//左括号或者乘号直接入栈 
            sta.push(c[i]);
        if(c[i]=='+')//优先级比栈中元素低，栈中元素出栈 
        {
            while(!sta.empty() && (sta.top()=='*' || sta.top()=='+'))
            {
                pol+=sta.top();
                sta.pop();
            }
            sta.push('+');
        }
        if(c[i]==')')//读到右扩号，则将到左括号之间的全部输出，并将左括号出栈 
        {
            while(sta.top()!='(') 
            {
                pol+=sta.top();
                sta.pop();
            }
            sta.pop();
        }
        if(c[i]!='(' && c[i]!=')')//如果不是左括号和右扩号且是运算符的，则入栈 
            pol+='.';
    }
    while(!sta.empty())
    {
        pol+=sta.top();
        sta.pop();
    }
    //计算答案：
    int j=0;
    int l=pol.size();
    for(int i=0;i<l;i++)
    {
        if(pol[i]=='.')  //表示数字 ，数字的话一开始可以填0或1，所以0或1的方案初始化都为1 
        {
            j++;
            f[0][j]=1;
            f[1][j]=1;
        }
        if(pol[i]=='*')//乘法的状态转移方程 
        {
            j--;
            f[0][j]=(f[0][j+1]*f[1][j]+f[0][j]*f[1][j+1]+f[0][j]*f[0][j+1])%MOD;
            f[1][j]=(f[1][j]*f[1][j+1])%MOD;
        }
        if(pol[i]=='+')//加法的状态转移方程 
        {
            j--;
            f[1][j]=(f[0][j]*f[1][j+1]+f[0][j+1]*f[1][j]+f[1][j]*f[1][j+1])%MOD;
            f[0][j]=(f[0][j]*f[0][j+1])%MOD;
        }
    }
    cout<<f[0][j]<<endl;  //f[0][1]
    cout<<l;
    cout<<pol;
    return 0;
}
