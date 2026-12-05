//虚树模板
/*利用链式前向星进行树的存储,给定一棵树T[V;E],key是V的子集,可以实现key的LCA闭包构成的虚树*/
#include<bits/stdc++.h>

using namespace std;

const int N=2e5+7;
const int LOG=20;
/*--------------------原树--------------------*/
int h[N],e[N<<1],ne[N<<1],idx=0;

void init(){
    memset(h,-1,sizeof h);
    idx=0;
}

void add(int a,int b){
    e[idx]=b;
    ne[idx]=h[a];
    h[a]=idx++;
}
/*--------------------LCA预处理--------------------*/

int dfn[N],tout[N],tim=0;//dfn:dfs序号(遍历时经过的),tout(退出时)
int depth[N];
int f[N][LOG];

void dfs(int x,int fa){
    dfn[x]=++tim;

    depth[x]=depth[fa]+1;

    f[x][0]=fa;

    for (int j=1;j<LOG;j++){
        f[x][j]=f[f[x][j-1]][j-1];
    }

    for (int i=h[x];~i;i=ne[i]){
        int j=e[i];

        if (j==fa){
            continue;
        }

        dfs(j,x);
    }

    tout[x]=tim;
}
//判断x是否为y的祖先
bool ancestor(int x,int y){
    return dfn[x]<=dfn[y]&&tout[y]<=tout[x];
}
//倍增求LCA
int LCA(int x,int y){
    if (ancestor(x,y)){
        return x;
    }

    if (ancestor(y,x)){
        return y;
    }

    for (int j=LOG-1;j>=0;j--){
        if (f[x][j]&&!ancestor(f[x][j],y)){
            x=f[x][j];
        }
    }

    return f[x][0];
}
/*--------------------虚树--------------------*/
int vh[N],ve[N<<1],vne[N<<1],vidx=0;
void vadd(int a,int b){
    ve[vidx]=b;
    vne[vidx]=vh[a];
    vh[a]=vidx++;
}
int key[N];        //关键点
int node[N<<1];    //虚树中的全部节点
int build_virtual_tree(int key[],int k){
    if (k==0){
        return 0;
    }
    //1.关键点按照dfn排序
    sort(key,key+k,[](int x,int y){
        return dfn[x]<dfn[y];
    });
    k=unique(key,key+k)-key;
    //2.关键点和相邻关键点的LCA全部加入node
    int cnt=0;
    for (int i=0;i<k;i++){
        node[cnt++]=key[i];
    }
    for (int i=0;i+1<k;i++){
        node[cnt++]=LCA(key[i],key[i+1]);
    }
    //3.重新按照dfn排序并去重
    sort(node,node+cnt,[](int x,int y){
        return dfn[x]<dfn[y];
    });
    cnt=unique(node,node+cnt)-node;
    //4.初始化
    for (int i=0;i<cnt;i++){
        vh[node[i]]=-1;
    }
    vidx=0;
    //5.利用栈构建虚树
    vector<int> stk;
    for (int i=0;i<cnt;i++){
        int x=node[i];
        //栈顶不是x的祖先则弹出
        while (!stk.empty()&&!ancestor(stk.back(),x)){
            stk.pop_back();
        }
        //当前栈顶即为x在虚树中的父亲
        if (!stk.empty()){
            vadd(stk.back(),x);
        }
        //x加入当前祖先链
        stk.push_back(x);
    }
    return cnt;
}
int main(){
    return 0;
}
