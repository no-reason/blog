//10:08
#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
using namespace std;

int g[10][10];
bool v[100];
void init(){
    v[1]=v[2]=v[4]=v[10]=v[17]=v[18]=v[27]=v[30]=v[32]=v[35]=true;
    g[1][1]=1;
    g[1][2]=0;
    g[1][4]=0;
    g[2][4]=0;
    g[3][5]=0;
    g[3][6]=0;
    g[5][3]=1;
    g[5][6]=1;
    g[6][2]=0;
    g[6][5]=1;
}
bool check(){
    for (int i=1;i<=6;i++){
        int sum=0;
        for (int j=1;j<=6;j++){
            sum+=g[i][j];
        }
        if (sum!=3)
            return false;
    }

    for (int i=1;i<=6;i++){
        int sum=0;
        for (int j=1;j<=6;j++){
            sum+=g[j][i];
        }
        if (sum!=3)
            return false;
    }
    for (int i=1;i<=6;i++){
        for (int j=1;j<=4;j++){
            if (g[i][j]==g[i][j+1]&&g[i][j]==g[i][j+2])
                return false;
        }
    }
    for (int i=1;i<=6;i++){
        for (int j=1;j<=4;j++){
            if (g[j][i]==g[j+1][i]&&g[j][i]==g[j+2][i]){
                return false;
            }
        }
    }
    return true;
}

void dfs(int i,int x){// refer to 第i个格放置棋子x
    while (v[i]==true)
        i++;
    int nowx=(i-1)/6+1;
    int nowy=(i-1)%6+1;
    g[nowx][nowy]=x;
    if (i==36){
        if (check()){
            for (int j=1;j<=6;j++){
                for (int k=1;k<=6;k++){
                    cout<<g[j][k];
                }
                cout<<endl;
            }
        }
        g[nowx][nowy]=0;
        return ;
    }
    dfs(i+1,1);
    dfs(i+1,0);
    g[nowx][nowy]=0;
}
int main(){
    init();
    dfs(3,0);
    dfs(3,1);
    return 0;
}