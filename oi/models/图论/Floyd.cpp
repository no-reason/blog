//Floyd
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<set>
#include<map>
#include<string>
#include<cstring>
#include<vector>

using namespace std;

int n,m;
const int N=105;
int g[N][N];
int main(){
    memset(g,0x3f3f3f3f,sizeof g);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        g[i][i]=0;
    }
    while (m--){
        int u,v,w;
        scanf("%d%d%d",&u,&v,&w);
        g[u][v]=g[v][u]=min(g[u][v],w);
    }
    for (int k=1;k<=n;k++){
        for (int i=1;i<=n;i++){
            for (int j=1;j<=n;j++){
                    g[i][j]=min(g[i][j],g[i][k]+g[k][j]);
            }
        }
    }   
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            cout<<g[i][j]<<' ';
        }
        cout<<endl;
    }
    return 0;
}