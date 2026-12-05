#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;

int a,b;
void exgcd(int a,int b,int &x,int &y){
    if (b==0){
        x=1;
        y=0;
    }
    else {
        exgcd(b,a%b,y,x);
        y-=a/b*x;
    }
}
int inverse(int a,int m){
    int x,y;
    exgcd(a,m,x,y);
    return (x+m)%m;
}
int main(){
    ios::sync_with_stdio(false);
    cin>>a>>b;
    for (int i=1;i<=a;i++){
        cout<<inverse(i,b)<<endl;
    }
    return 0;
}