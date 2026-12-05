#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>
using namespace std;


int n,m,s;
const int N=1e6+10;
int h[N],e[N],ne[N],idx;
int depth[N];
int p[N];
int f[N][25];

void init(){
    memset(h,-1,sizeof h);
}

void add(int a,int b){
    e[idx]=b;
    ne[idx]=h[a];
    h[a]=idx++;
}

void dfs(int now,int pa){
    depth[now]=depth[pa]+1;
    p[now]=pa;
    f[now][0]=pa;
    for (int i=h[now];i!=-1;i=ne[i]){
        int j=e[i];
        if (j==pa){
            continue;
        }
        dfs(j,now);
    }
}

void get(){
    for (int j=1;j<=20;j++)
        for (int i=1;i<=n;i++){
            f[i][j]=f[f[i][j-1]][j-1];
    }
}


int lca(int a, int b) {
    if (depth[a] < depth[b]) swap(a, b); // 保证 a 是深的那个

    // 1. 将 a 跳到和 b 同一深度
    for (int i = 20; i >= 0; i--) {
        if (depth[f[a][i]] >= depth[b]) {
            a = f[a][i];
        }
    }

    if (a == b) return a;

    // 2. a 和 b 一起向上跳
    for (int i = 20; i >= 0; i--) {
        if (f[a][i] != f[b][i]) {
            a = f[a][i];
            b = f[b][i];
        }
    }
    return f[a][0];
}
int main(){
    cin>>n>>m>>s;
    init();
    for (int i=1;i<n;i++){
        int a,b;
        cin>>a>>b;
        add(a,b);
        add(b,a);
    }
    dfs(s,0);
    get();
    while (m--){
        int a,b;
        cin>>a>>b;
        cout<<lca(a,b)<<endl;
    }
    return 0;
}