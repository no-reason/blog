#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int t;

int exgcd(int a,int b,int &x,int &y){
    if (b==0){
        x=1;
        y=0;
        return a;
    }
    else {
        int re=exgcd(b,a%b,y,x);
        y-=a/b*x;
        return re;
    }
}
int main(){
    cin>>t;
    while (t--){
        int a,b,c;
        cin>>a>>b>>c;
        int x,y;
        int g=exgcd(a,b,x,y);
        if (c%g!=0){
            cout<<-1<<endl;
        }
        else {
            if (x<=0){
                x=x+b;
                y=y-a;
            }
            cout<<x*c/g<<' '<<y*c/g<<endl;
        }
    }
    return 0;
}