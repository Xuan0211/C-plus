#include <bits/stdc++.h>
using namespace std;
int b[200005];
bool flag[200005];
int in,a[105],ans;
int main(){
    cin>>in;
    for (int i=1;i<=in;i++)
	{
        cin>>a[i];
        flag[a[i]]=1;
    }
    for (int i=1;i<in;i++)
	{
        for (int j=i+1;j<=in;j++)
		{
            b[a[i]+a[j]]++;
        }
    }	
    for (int i=1;i<=200002;i++)
	{
        if (b[i]>0&&flag[i]) 
			ans++;
    }
    cout<<ans<<endl;
    return 0;
}
