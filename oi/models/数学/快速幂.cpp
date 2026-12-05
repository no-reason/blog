#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int qpow(int x,int n){
    int res=1;
    while (n){
        if (n&1){
            res=res*x;
        }
        x=x*x;
        n>>=1;
    }
    return res;
}
int main(){
    int n,x;
    cin>>n>>x;
    cout<<qpow(x,n)<<endl;
    return 0;
}