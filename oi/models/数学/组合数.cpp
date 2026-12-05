//10:15
#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
using namespace std;
int input;
const int N=5e5+7;
const int M=1e9+7;
long long fact[N];
long long ifact[N];
long long num[N];
long long qpow(long long a,long long b){
    long long res=1;
    while (b){
        if (b&1)
            res=res*a%M;
        a=a*a%M;
        b>>=1;
    }
    return res;
}

void init(){
    fact[0]=1;
    for (int i=1;i<=input;i++){
        fact[i]=fact[i-1]*i%M;
    }
    ifact[input]=qpow(fact[input],M-2);
    for (int i=input-1;i>=0;i--){
        ifact[i]=ifact[i+1]*(i+1)%M;
    }
}

long long C(long long n,long long m){
    return fact[n]*ifact[m]%M*ifact[n-m]%M;
}
long long ans=0;
long long work(){
    long long res=1;
    int now=input-2;
    for (int i=1;i<=5e5;i++){
        if (num[i]==0)
            continue;
        res=(res*C(now,num[i]))%M;
        now-=num[i];
    }
    return res;
}

int main(){
    cin>>input;
    init();
    for (int i=1;i<=input;i++){
        int in;
        scanf("%d",&in);
        num[in]++;
    }
    for (int i=1;i<=input-2;i++){
        if ((input-2)%i==0){
            if ((input-2)==i*i){
                if (num[i]<=1)
                    continue;
                num[i]-=2;
                ans=(ans+work())%M;
                num[i]+=2;
            }
            else {
                if (num[i]>=1&&num[(input-2)/i]>=1){
                    num[i]--;
                    num[(input-2)/i]--;
                    ans=(ans+work())%M;
                    num[i]++;
                    num[(input-2)/i]++;
                }
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}