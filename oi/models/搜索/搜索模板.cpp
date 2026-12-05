// 9:33
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>
#include<set>
#include<map>
#include<cmath>
#include<vector>

using namespace std;
int ans=0;
int n=5;
int g[20][20];
bool check(){
    int add=0;
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            add+=g[i][j];
        }
    }
    if (add!=12)
        return false;
    for (int i=1;i<=n;i++){
        int sum=0;
        for (int j=1;j<=n;j++){
            sum+=g[i][j];
        }
        if (sum%5==0)
            return false;
    }
    for (int i=1;i<=n;i++){
        int sum =0;
        for (int j=1;j<=n;j++){
            sum+=g[j][i];
        }
        if (sum%5==0)
            return false;
    }
    int sum=g[1][1]+g[2][2]+g[3][3]+g[4][4]+g[5][5];
    if (sum%5==0)
        return false;
    sum=sum=g[1][5]+g[2][4]+g[3][3]+g[4][2]+g[5][1];
    if (sum%5==0)
        return false;
    return true;
}

void dfs(int x,int i){ // x refer to place 第几个格子
    int nowx=(x-1)/5+1;
    int nowy=(x-1)%5+1;
    g[nowx][nowy]=i;
    if (x==25){
        if (check()){
            ans++;
        }
        g[nowx][nowy]=0;
        return ;
    }
    dfs(x+1,0);
    dfs(x+1,1);
    g[nowx][nowy]=0;
}
int main(){
    dfs(1,0);
    dfs(1,1);
    cout<<ans<<endl;
    return 0;
}