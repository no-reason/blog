#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<queue>
#include<stack>
#include<cmath>
#include<vector>

using namespace std;
typedef long long ll;
typedef pair<ll , ll > PII;
int T;
int n;
ll xc,yc,r;
const int N=2e5+100;
PII a[N];

ll cross(ll x1,ll y1,ll x2,ll y2){
    return x1*y2-x2*y1;
}

bool check(int num1,int num2){
    num2=(num2-1)%n+1;
    int c=num1;
    int d=num2;
    /*
    cout<<c<<' '<<d<<endl;
    cout<<a[d].first-a[c].first<<' '<<a[d].second-a[c].second<<' '<<xc-a[c].first<<' '<<yc-a[c].second<<endl;
    */
    ll cro=cross(a[d].first-a[c].first,a[d].second-a[c].second,xc-a[c].first,yc-a[c].second);
    if (cro<0){
        //cout<<"xiaoyu0"<<endl;
        return false;
    }
    if ((__int128)cro*(__int128)cro<(__int128)r*(__int128)r*(__int128)((a[d].first-a[c].first)*(a[d].first-a[c].first)+(a[d].second-a[c].second)*(a[d].second-a[c].second))){
        //cout<<cro<<' '<<r<<' '<<sqrt((a[d].first-a[c].first)*(a[d].first-a[c].first)+(a[d].second-a[c].second)*(a[d].second-a[c].second))<<endl;
        //cout<<"julixiaoyur"<<endl;
        return false;
    }
    return true;

}

int main(){
    cin>>T;
    while (T--){
        
        cin>>n;
        cin>>xc>>yc>>r;
        for (int i=1;i<=n;i++){
            cin>>a[i].first>>a[i].second;
        }
        for (int i=1;i<=n;i++){
            a[i+n]=a[i];
        }
        //cout<<check(1,4)<<endl;
        //cout<<"============="<<endl;
        int last=2;//上一次遍历得到的最后一个
        ll s=0;
        ll ans=0;
        for (int i=1;i<=n;i++){
            //起点是a[i]
            for (;last<=i+n;last++){
                if (!check(i,last)){
                    last--;
                    s-=abs(cross(a[last].first-a[i].first,a[last].second-a[i].second,a[i+1].first-a[i].first,a[i+1].second-a[i].second));
                    //cout<<i<<' '<<last<<' '<<s<<endl;
                    last++;
                    break;
                }
                else {
                    s+=abs(cross(a[last-1].first-a[i].first,a[last-1].second-a[i].second,a[last].first-a[i].first  ,a[last].second-a[i].second));
                    //cout<<i<<' '<<last<<' '<<s<<endl;
                   ans=max(ans,s);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}