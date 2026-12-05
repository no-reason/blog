#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>

using namespace std;
const int N=4e5+7;
int n,m;
struct edge{
    int a;
    int b;
    int c;
    bool friend operator < (edge a,edge b){
        return a.c<b.c;
    }
};
int h[N];
edge e[N];
int p[N];
int r[N];
int find(int x){
    if (x==p[x])    
        return x;
    return p[x]=find(p[x]);
}
void merge(int a,int b){
    int roota=find(a);
    int rootb=find(b);
    if (roota==rootb)
        return ;
    if (r[roota]<r[rootb]){
        p[roota]=rootb;
        r[rootb]+=r[roota];
    }
    else {
        p[rootb]=roota;
        r[roota]+=r[rootb];
    }
}
void init(){
    memset(h,-1,sizeof h);
    for (int i=1;i<=n;i++){
        p[i]=i;
        r[i]=1;
    }
}
int main(){
    cin>>n>>m;
    init();
    for (int i=1;i<=m;i++){
        int a,b,c;
        cin>>a>>b>>c;
        e[i].a=a;
        e[i].b=b;
        e[i].c=c;
    }
    sort(e,e+m);
    int cnt=0;
    int sum=0;
    for (int i=1;i<=m;i++){
        int roota=find(e[i].a);
        int rootb=find(e[i].b);
        if (roota==rootb)
            continue;
        merge(e[i].a,e[i].b);
        cnt++;
        sum+=e[i].c;
        if (cnt==n-1){
            cout<<sum<<endl;
            return 0;
        }
    }
    if (cnt<n-1)
        cout<<"orz"<<endl;
    return 0;
}