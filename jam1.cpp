#include<iostream>
#include<cstring>
using namespace std;
#define MAXN 30
int main(){
    int s, t, w;
    char jam[MAXN];
    int flag=0;
    cin>>s>>t>>w;
    cin>>jam;
    char b[MAXN];
	for(int i=0;i<w;i++)
    {
    	b[i]=jam[i];
	}
	int ans=0;
	for(int i=w-1;i>=0;i--)
	{
		for(int j=i;j<w;j++)
		{
			 while(b[j]+1<'a'+t-(w-j)+1)
			 { 
			 b[j]+=1;       
            	while(++j<w)
				{            		
                b[j]=b[j-1]+1;
				}
				flag=1;			
			}
			if(flag==1){
			for(int i=0;i<w;i++)
  				{
    				cout<<b[i];
				}
			cout<<endl;
			flag=0;
			ans++;			
			if(ans==5)
			  return 0;
			  }
		}
	}
	//for(int i=0;i<w;i++)
   // {
    //	cout<<b[i];
	//}
	return 0;
}
