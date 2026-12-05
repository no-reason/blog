#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>

using namespace std;
typedef long long ll;
const ll M=1e9+7;
/*
template <typename T1,typename T2>

auto gcd(T1 a,T2 b){
    if (b==0){
        return a;
    }
    else {
        return gcd(b,a%b);
    }
}
template <typename T1,typename T2>
auto qpow(T1 a,T2 b){
    T1 res=1; 
    while (b){
        if (b&1){
            res=res*a%M;
        }
        a=a*a%M;
        b>>=1;
    }
    return res;
}
*/


template <typename T>
void read(T &x){
    x=0;
    int f=1;
    char c=getchar ();
    while(c<'0'||c>'9'){
        if(c=='-'){
            f=-1;
        }
        c=getchar ();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar ();
    }
    x=x*f;
}

template <typename T>
void write(T x){
    if(x<0){
        putchar ('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar (x%10+'0');
}

int main(){
    int x;
    read(x);
    write(x);
    cout<<endl;
    return 0;
}