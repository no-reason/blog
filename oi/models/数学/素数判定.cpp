#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n;
bool is_prime(int n){
    for (int i=2;i*i<=n;i++){
        if (n%i==0)
            return false;
    }
    return true;
}
int main(){
    cin>>n;
    cout<<is_prime(n);
    return 0;
}