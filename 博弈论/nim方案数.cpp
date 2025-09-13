#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<vector>
#include<stack>
#include<bitset>
#include<cstdlib>
#include<set>
#include<list>
#include<deque>
#include<map>
#include<queue>
using namespace std;
#define N 2000
int nums[N];

int main()
{
    int n;
    while (~scanf("%d",&n)&&n)
    {
        int nim=0;

        for (int i=0; i<n; i++)
        {
            scanf("%d",&nums[i]);
            nim^=nums[i];
        }

        int ans=0;

        for (int i=0; i<n; i++)
        {
            if ((nim^nums[i]) < nums[i])//Âú×ã¹ØÏµÊ½5
                ans++;
        }

        printf("%d\n",ans);
    }
    return 0;
}

