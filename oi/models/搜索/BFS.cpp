//4:26
#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<string>
#include<vector>
#include<queue>
using namespace std;
const int N=100;
typedef pair<int,int> PII;
int g[N][N];
int dist[N][N];

int dx[4]={0,-1,1,0};
int dy[4]={-1,0,0,1};
void bfs(){
    memset(dist,-1,sizeof dist);
    dist[1][1]=0;
    queue<PII> q;
    q.push({1,1});
    while (!q.empty()){
        PII t=q.front();
        q.pop();
        int x=t.first,y=t.second;
        for (int i=0;i<4;i++){
            int xx=x+dx[i];
            int yy=y+dy[i];
            if (xx<1||xx>30||yy<1||yy>50||g[xx][yy]==1||dist[xx][yy]!=-1)
                continue;
            q.push({xx,yy});
            dist[xx][yy]=dist[x][y]+1;
            if (xx==30&&yy==50){
                return ;
            }
        }
    }
}
int main(){
    for (int i=1;i<=30;i++){
        for (int j=1;j<=50;j++){
            char x=getchar();
            if (x=='\n')
                j--;
            else {
                g[i][j]=x-'0';
            }
        }
    }
    bfs();
    cout<<dist[30][50]<<endl;
    return 0;
}