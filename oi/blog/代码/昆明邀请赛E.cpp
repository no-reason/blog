#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<vector>
#include<map>
#include<unordered_map>

using namespace std;

typedef long long ll;


const int N=3e5+10;
typedef pair<ll ,ll > PII;
ll gcd(ll x,ll y){
    if (y==0){
        return x;
    }
    return gcd(y,x%y);
}




int n;
ll k;
ll a[N];
int T;




ll f[N];
ll g[N];

unordered_map<ll , int > m[N];

// m[i]表示的是左端点为i,m[i][num]表示的是最大公约数为num ,m[i][num]的值表示的是左端点为i，最大公约数为num的情况下最大的右端点是多少
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while (T--){
        cin>>n>>k;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }
        f[1]=a[1];
        g[n]=a[n];
        g[n+1]=0;
        for (int i=2;i<=n;i++){
            f[i]=gcd(a[i],f[i-1]);
        }

        for (int i=n-1;i>=1;i--){
            g[i]=gcd(a[i],g[i+1]);
        }
        m[n][a[n]+k]=n;
        for (int i=n-1;i>=1;i--){
            m[i][a[i]+k]=i;
            for (unordered_map<ll ,int > ::iterator it =m[i+1].begin();it!=m[i+1].end();it++){
                m[i][gcd((*it).first,a[i]+k)]=max((*it).second,m[i][gcd((*it).first,a[i]+k)]);
              //  cout<<gcd((*it).first,a[i])<<' '<< (*it).second<<"  ";
            }
           // cout<<endl;
        }
        /*for (int i=n;i>=1;i--){
            for (map<ll,int > ::iterator it =m[i].begin();it!=m[i].end();it++){
                cout<<i<<' '<<(*it).first<<' '<<(*it).second<<' ';
            }
            cout<<endl;
        }
        */
        /*
        for (int i=1;i<=n;i++){
            cout<<f[i]<<' ';
        }
        cout<<endl;
        
        for (int j=n;j>=1;j--){
            cout<<g[j]<<' ';
        }
        cout<<endl;
        */
        ll ans=1;
        for (int i=0;i<=n-1;i++){
            ll res=1;
            for (unordered_map<ll ,int > ::iterator it =m[i+1].begin();it !=m[i+1].end();it++){
                res=max(res,gcd(gcd(f[i],(*it).first),g[(*it).second+1]));
               // cout<<i<<' '<<(*it).second<<' '<<f[i]<<' '<<(*it).first<<' '<<g[(*it).second]<<endl;
            }
            ans=max(ans,res);
        }
        ans=max(ans,f[n]);
        cout<<ans<<'\n';
        for (int i=1;i<=n;i++){
            m[i].clear();
        }
        //memset(f,0,sizeof f);
        //memset(g,0,sizeof g);
    }
    return 0;
}