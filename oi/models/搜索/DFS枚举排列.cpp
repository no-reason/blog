//8:46
#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
using namespace std;
int path[100];
int ans=0;
bool check(){
    for (int i=1;i<=2;i++){
        if (abs(path[i]-path[i+1])==1)
            return false;
    }
    for (int i=4;i<=6;i++){
        if (abs(path[i]-path[i+1])==1)
            return false;
    }
    for (int i=8;i<=9;i++){
        if (abs(path[i]-path[i+1])==1)
            return false;
    }
    for (int i=1;i<=3;i++){
        if (abs(path[i]-path[i+4])==1)
            return false;
    }
    for (int i=4;i<=6;i++){
        if (abs(path[i]-path[i+4])==1)
            return false;
    }
    for (int i=1;i<=5;i++){
        if (i==3)
            continue;
        if (abs(path[i]-path[i+5])==1)
            return false;
    }
    for (int i=1;i<=7;i++){
        if (i==4)
            continue;
        if (abs(path[i]-path[i+3])==1)
            return false;
    }
    return true;

}
void dfs(int i,int x){
    path[x]=i;
    if (i==10){
        if (check()){
            ans++;
            if (1570<=ans){
                for (int j=1;j<=10;j++)
                    cout<<path[j];
                cout<<endl;
            }
        }
        path[x]=0;
    }
    for (int j=1;j<=10;j++){
        if (path[j])
            continue;
        dfs(i+1,j);
    }
    path[x]=0;
}
int main(){
    for (int i=1;i<=10;i++){
        dfs(1,i);
    }
    cout<<ans<<endl;
    return 0;
}