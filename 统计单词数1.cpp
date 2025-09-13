#include <iostream>
#include <cstdio>
#include <string>
#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("stat.in","r",stdin);
	freopen("stat.out","w",stdout);
	string a,b;
	int i, s, n=0, l, j, ss=0, k, rec;
	getline(cin,a);
	getline(cin,b);
	a+=" "; 
    b+=" ";
	 for (int i=0;i<a.length();++i){
        a[i]=tolower(a[i]);
    }
    for (int i=0;i<b.length();++i){
        b[i]=tolower(b[i]);
    }
	 for (i = 0; b[i] != '\0'; i++) {
        if (b[i] == ' ') {
            s=1;
            for (j = n,k = 0; j <= i, a[k] != '\0'; j++, k++) {
                if(b[j] == a[k]) {
                    s*=1;
                } else {
                     s*=0;
                }
            }
            if (s == 1) {
                ss++; 
            }
            if (ss == 1 && s==1) {
                rec = n;
            }
            n=i;
            n++;
        }
    }
    if (ss == 0) {
        cout<<-1;
    } else if (ss >= 1) {
        cout<<ss<<" "<<rec;
    }
    return 0;
}
