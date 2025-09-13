#include<cstdio>
#include<iostream>
#include<string.h>
#include<queue>
#include<bits/stdc++.h>
using namespace std;
int f[2][100005]; 
int main()
{
    stack <char> sta;
    int len;
    string c,q;
    cin>>len>>c;
//  int qaq=1;
    q+='.';
    for(int i=0;i<len;i++)
    {       
        if(c[i]=='('||c[i]=='*')
        {
            sta.push(c[i]);
        }
        if(c[i]=='+')
        {
            while(!sta.empty()&&(sta.top()=='+'||sta.top()=='*'))
            {
                q+=sta.top();
                sta.pop();
            }
            sta.push(c[i]);
        }
        if(c[i]==')')
        {
            while(sta.top()!='(')
            {
                q+=sta.top();
                sta.pop();
            }
            sta.pop();
        }
        if(c[i]!='('&&c[i]!=')')
        {
            q+='.';
        }
    }
    while(!sta.empty())
    {
        q+=sta.top();
        sta.pop();
    }
    int j=0;
    int qaq=q.size();
    for(int i=0;i<qaq;i++)
    {
        if(q[i]=='.')  
        {
            j++;
            f[0][j]=1;
            f[1][j]=1;
        }
        if(q[i]=='*')
        {
            j--;
            f[0][j]=(f[0][j+1]*f[1][j]+f[0][j]*f[1][j+1]+f[0][j]*f[0][j+1])%10007;
            f[1][j]=(f[1][j]*f[1][j+1])%10007;
        }
        if(q[i]=='+')
        {
            j--;
            f[1][j]=(f[0][j]*f[1][j+1]+f[0][j+1]*f[1][j]+f[1][j]*f[1][j+1])%10007;
            f[0][j]=(f[0][j]*f[0][j+1])%10007;
        }
    }
    cout<<f[0][j]<<endl;  
    return 0;
}
