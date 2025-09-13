#include <iostream>
#include <cstdio>
#include <string>
using namespace std;
int main()
{
//	freopen("stat.in","r",stdin);
//	freopen("stat.out","w",stdout);
	string a,b;
	getline(cin,a);
	getline(cin,b);
	 for (int i=0;i<a.length();++i){
        a[i]=tolower(a[i]);
    }
    for (int i=0;i<b.length();++i){
        b[i]=tolower(b[i]);
    }
	int ans=0;
	int T;
	for(int i=0;i<b.size();i++)
	{
		int qwq=0;
		if(i==0)
			qwq=a.size();
		if(b[i]==' ')
		{
			while(b[i+qwq+1]!=' ')
			{
				qwq++;
			}
			i+=qwq-1;
		}
		if(b[i]==a[0])
		{
		//	cout<<i<<endl;
			int t=0;
			for(int j=1;j<a.size();j++)
			{
				if(b[i+j]==a[j])
					t++;
			}
			if(t==a.size()-1&&t==qwq-1)
			{
				ans++;
				if(ans==1)
					T=i;
			}
		}
	}
	if(ans==0)
	{
		cout<<-1;
		return 0;
	}
	cout<<ans<<" "<<T;
	return 0;
	
}
