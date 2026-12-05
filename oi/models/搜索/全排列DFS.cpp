#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n;
int path[100];
void dfs(int i,int x){
    path[x]=i;
    if (i==n){
        for (int j=1;j<=n;j++){
            cout<<path[j];
        }
        cout<<endl;
        path[x]=0;
        return ;
    }
    for (int j=1;j<=n;j++){
        if (path[j])
            continue;
        dfs(i+1,j);
    }
    path[x]=0;
}
int main(){
    cin>>n;
    for (int i=1;i<=n;i++){
        dfs(1,i);
    }
    return 0;
}