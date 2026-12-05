#include<bits/stdc++.h>

using namespace std;

int T;
typedef long long ll;

ll w[35];
ll w1[35];

void insert(ll c){
    for (int i=30;i>=0;i--){
        if (!(c>>i&1)) continue;
        if (!w[i]){
            w[i]=c;
            return ;
        }
        c^=w[i];
    }
}

ll get_min(ll x){
    for (int i=31;i>=0;i--){
        if ((x>>i&1)&&w[i]){
            x^=w[i];
        }
    }
    return x;
}

ll high_bit(ll x){
    ll now=1;
    for (int i=-1;;i++){
        if (now>x){
            return i;
        }
        now=now*2;
    }
}

int main(){
    cin>>T;
    while (T--){
        int n;
        cin>>n;
        vector<ll > a(n+10);
        ll fa=0;
        ll fb=0;
        vector<ll > b(n+10);
        vector<ll > c(n+10);
        memset(w,0,sizeof w);
        for (int i=1;i<=n;i++){
            cin>>a[i];
            fa=fa^a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>b[i];
            fb=fb^b[i];
            c[i]=a[i]^b[i];
            insert(c[i]);
        }
        ll w0=fa^fb;
        if (w0==0){
            cout<<get_min(fa)<<endl;
            continue;
        }
        ll k=high_bit(w0);
        ll ans=0;
        for (int i=0;i<=32;i++){
            w1[i]=w[i];
        }
        memset(w,0,sizeof w);
        bool flag=false;
        ll base=0;
        for (int i=0;i<=31;i++){
            if ((!((w1[i]>>k)&1))){
                insert(w1[i]);
            }
            else {
                if (flag==false){
                    base=w1[i];
                    flag=true;
                    continue;
                }
                else {
                    insert(w1[i]^base);
                }
            }
        }
        if (!((fa>>k)&1)){
            fa=fb;
        }
        ans=get_min(fa);

        cout<<ans<<endl;
    }
    return 0;
}