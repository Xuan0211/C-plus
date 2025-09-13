#include<cstdio>
#include<iostream>
#include<string.h>
using namespace std;
string a;
int b[9];
int main()
{
	memset(b,0,sizeof(b));
    cin>>a;
    long long ans=0;
    int qaq=0;
    for(int i=0;i<11;i++)
    {
        if(a[i]!='-')
        {
            b[qaq]=a[i]-'0';
            qaq++;
        }
    }
    for(int i=0;i<=qaq;i++)
		ans+=(i+1)*b[i];
    ans=ans%11;
    if(ans==10)
    {
        if(a[12]=='X')cout<<"Right";
        else
        {
            for(int i=0;i<12;i++)cout<<a[i];
            cout<<"X";
        }
    }
    else
    {
        if(ans==a[12]-'0')cout<<"Right";
        else
        {
            for(int i=0;i<12;i++)cout<<a[i];
            cout<<ans; 
        }
    }
    return 0;
}

