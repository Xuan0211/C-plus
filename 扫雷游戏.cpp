#include<bits/stdc++.h>
using namespace std;
int n,m,a2[102][102],fx[10]={0,1,0,-1,0,1,-1,1,-1},fy[10]={0,0,1,0,-1,-1,1,1,-1};//Ã¶¾Ù
char a[102][102];
int main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    for(int i=1;i<=n;i++){ 
        for(int j=1;j<=m;j++){
            if(a[i][j]!='*'){
            	int x=i,y=j;
                for(int t=1;t<=8;t++){
        		int xx=x+fx[t],yy=y+fy[t];
        		if(a[xx][yy]=='*'&&xx>=1&&xx<=n&&yy>=1&&yy<=m)
           			 a2[x][y]++;}
                cout<<a2[i][j]; 
            }
            else
                cout<<"*";
        }
        cout<<endl;
    } 
    return 0;
}
