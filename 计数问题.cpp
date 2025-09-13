#include<iostream>
using namespace std;
int main()
{
    long long int n,x,t,qaq,ans=0;
    cin>>n>>x;
    for(int i=1;i<=n;i++)
    {
        t=i;
        while(t!=0)
        {
            qaq=t%10;
            t/=10;
            if(qaq==x) 	
				ans++;
        }
    }
    cout<<ans;
    return 0;
}
