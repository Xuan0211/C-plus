#include<bits/stdc++.h>
using namespace std;
struct node
{
	int step;
	int AA;
	int BB;
	int CC;		
}a[220];
inline int read()
{
    int X=0,w=0; char ch=0;
    while(!isdigit(ch)) {w|=ch=='-';ch=getchar();}
    while(isdigit(ch)) X=(X<<3)+(X<<1)+(ch^48),ch=getchar();
    return w?-X:X;
}
inline void write(int x)
{
     if(x<0) putchar('-'),x=-x;
     if(x>9) write(x/10);
     putchar(x%10+'0');
}
queue<node> q;
int visit[101][101][101];
int S,N,M;
void bfs()
{
	if(S%2!=0)
	{
	//	cout<<111111<<endl; 
		cout<<"NO"<<endl;
		return;
	} 
	node now,next;
	now.step=0;
	now.AA=S;
	now.BB=0;
	now.CC=0;
	q.push(now);
	visit[S][0][0]=0;
	while(!q.empty())
	{		
		now=q.front();
		int flag=0;
		if((now.AA==S/2&&now.BB==S/2)||(now.AA==S/2&&now.CC==S/2)||(now.BB==S/2&&now.CC==S/2))
		{
			flag=1;
		}
		if(flag)
		{
			write(next.step);
			printf("\n");
		//	cout<<now.step<<endl;
			return;
		}		
		q.pop();
		if(N-now.BB<=now.AA&&visit[now.AA-(N-now.BB)][N][now.CC])//A돌B 
		{
			next.AA=now.AA-(N-now.BB);
			next.BB=N;
			next.CC=now.CC;
			next.step=now.step+1;
			visit[now.AA-(N-now.BB)][N][now.CC]=0;
		//	cout<<"a-b"<<endl;
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}	
			q.push(next);
		}
		else if(N-now.BB>now.AA&&visit[0][now.BB+now.AA][now.CC])
		{
			next.AA=0;
			next.BB=now.BB+now.AA;
			next.CC=now.CC;
			next.step=now.step+1;
			visit[0][now.BB+now.AA][now.CC]=0;
		//	cout<<"a-b"<<endl;			
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}
		if(visit[now.AA+now.BB][0][now.CC])//B돌A 
		{
			next.BB=0;
			next.AA=now.AA+now.BB;
			next.CC=now.CC;
			next.step=now.step+1;
			visit[now.AA+now.BB][0][now.CC]=0;	
		//	cout<<"b-a"<<endl;		
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}
		if(M-now.CC<=now.AA&&visit[now.AA-(M-now.CC)][now.BB][M])//A돌C 
		{
			next.AA=now.AA-(M-now.CC);
			next.CC=M;
			next.BB=now.BB;
			next.step=now.step+1;
			visit[now.AA-(M-now.CC)][now.BB][M]=0;
		//	cout<<"a-c"<<endl;
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);
		}
		else if(M-now.CC>now.AA&&visit[0][now.BB][now.CC+now.AA])
		{
			next.AA=0;
			next.CC=now.CC+now.AA;
			next.BB=now.BB;
			next.step=now.step+1;
			visit[0][now.BB][now.CC+now.AA]=0;
		//	cout<<"a-c"<<endl;			
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}
		if(visit[now.AA+now.CC][now.BB][0])//C돌A 
		{
			next.CC=0;
			next.AA=now.AA+now.CC;
			next.BB=now.BB;
			next.step=now.step+1;
			visit[now.AA+now.CC][now.BB][0]=0;		
		//	cout<<"c-a"<<endl;	
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}
		if(M-now.CC<=now.BB&&visit[now.AA][now.BB-(M-now.CC)][M])//B돌C 
		{
			next.BB=now.BB-(M-now.CC);
			next.CC=M;
			next.AA=now.AA;
			next.step=now.step+1;
			visit[now.AA][now.BB-(M-now.CC)][M]=0;
		//	cout<<"b-c"<<endl;	
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);
		}
		else if(M-now.CC>now.BB&&visit[now.AA][0][now.CC+now.BB])
		{
			next.BB=0;
			next.CC=now.CC+now.BB;
			next.AA=now.AA;
			next.step=now.step+1;	
			visit[now.AA][0][now.CC+now.BB]=0;
		//	cout<<"b-c"<<endl;		
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}
		if(N-now.BB>now.CC&&visit[now.AA][now.BB+now.CC][0])//C돌B 
		{
			next.CC=0;
			next.BB=now.BB+now.CC;
			next.AA=now.AA;
			next.step=now.step+1;
			visit[now.AA][now.BB+now.CC][0]=0;	
		//	cout<<"c-b"<<endl;		
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}
		else if(N-now.BB<now.CC&&visit[now.AA][now.BB+now.CC][0])
		{
			next.CC=now.CC-(N-now.BB);
			next.BB=N;
			next.AA=now.AA;
		//	cout<<"c-b"<<endl;	
		//	cout<<next.AA<<next.BB<<next.CC<<"  "<<next.step<<endl;
			if((next.AA==S/2&&next.BB==S/2)||(next.AA==S/2&&next.CC==S/2)||(next.BB==S/2&&next.CC==S/2))
			{
				flag=1;
			}
			if(flag)
			{	
				write(next.step);
				printf("\n");
			//	cout<<now.step<<endl;
				return;
			}
			q.push(next);	
		}					
		
	}
	printf("NO\n");
//	cout<<"NO"<<endl;
	return;
}
int main()
{
	S=read();
	N=read();
	M=read();
//	scanf("%d%d%d",&S,&N,&M);
	//cin>>S>>N>>M;
	while(!(S==0&&N==0&&M==0))
	{
		while (!q.empty()) q.pop();
		memset(visit,1,sizeof(visit));
		bfs();
		S=read();
		N=read();
		M=read();
		//scanf("%d%d%d",&S,&N,&M);
		//cin>>S>>N>>M;
	}
	return 0;
}
