#include <cstdio>
#include<bits/stdc++.h>
using namespace std;
int m[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
inline bool check(int date) { 
    int t[9];
    t[0] = 0;
    while (date) {
        t[++t[0]] = date%10;
        date /= 10;
    }
    for (int i = 1;i <= 4;i++)
        if (t[i] != t[8-i+1])
			 return 0;
    return 1;
}
inline int next(int i) {
    int year,month,day;
    day = (i%10)+((i/10%10)*10); 
    i /= 100;
    month = (i%10)+((i/10%10)*10); 
    i /= 100;
    year = (i%10)+((i/10%10)*10)+((i/100%10)*100)+i/1000*1000;  
    if ((!(year%4) && year%100) || !(year%400)) m[2] = 29;  
    day++; 
    if (day == m[month]+1) {
        day = 1;
        month++;
    }
    if (month == 13) { 
        month = 1;
        year++;
    }
    return day+month*100+year*10000;
}
int main() {
    int date1,date2,ans = 0;
    cin>>date1>>date2;
    for (int i = date1;i <= date2;i = next(i))
        if (check(i)) 
			ans++;
    cout<<ans;
    return 0;
}
