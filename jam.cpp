#include<iostream>
#include<cstring>
using namespace std;
#define MAXN 30
int main()
{
    int i, j, count;
    int s, t, w;
    char jam[MAXN], tJam[MAXN];
    cin>>s>>t>>w>>jam;
    i = w;
    count = 0;
    strcpy(tJam, jam);
    while(--i>=0)
	{
        j = i;
        while(tJam[j]+1 < 'a'+t-(w-j)+1)//还在范围且使后面的数也在范围内 
		{
            tJam[j]+= 1;       
            while(++j< w)
			{
                tJam[j] = tJam[j-1]+1;
            }
            count ++;
            cout<<tJam<<endl;
            if(count == 5)
			{
                return 0;
            }
             
        }
        i = j;
    }
    return 0;
}
