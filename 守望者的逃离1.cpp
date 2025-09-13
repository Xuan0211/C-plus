#include<bits/stdc++.h>
using namespace std;
int M,s,T;
int main()
{
    cin>>M>>s>>T;
    int s1=0,s2=0,TT=T;
    while(s>s1&&T>0)
    {
        s1+=17;
        if(M>=10) 
		{
			s2+=60;
			M-=10;
		}
        else 
			M+=4;	
        s1=max(s1,s2);
        T--;
    }
    if(s1<s)
    	cout<<"No"<<endl<<s1;
    else
    	cout<<"Yes"<<endl<<TT-T;
    return 0;
}
