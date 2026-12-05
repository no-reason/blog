#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>
#include<set>
#include<cmath>
#include<vector>

using namespace std;
typedef long long ll;
const int N=3e5+10;
typedef pair<long long,long long > PII;

int n;
int T;
long long x,y,r;
vector<PII > point;
ll ans;

__int128 cross(__int128 x1,__int128 y1,__int128 x2,__int128 y2){
    return x1*y2-x2*y1;
}

bool check (int begin,int t){

    __int128 xb=point[begin].first;
    __int128 yb=point[begin].second;

    __int128 xe=point[begin+t].first;
    __int128 ye=point[begin+t].second;
    //cout<<begin<<' '<<t<<' '<<cross(xe-xb,ye-yb,x-xb,y-yb)<<endl;
    if (cross(xe-xb,ye-yb,x-xb,y-yb)<0){
        return false;
    }
    if (cross(xe-xb,ye-yb,x-xb,y-yb)*cross(xe-xb,ye-yb,x-xb,y-yb)<(__int128)r*r*((xe-xb)*(xe-xb)+(ye-yb)*(ye-yb))){
        return false;
    }
    return true;
}

__int128 sum[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while (T--){
        point.clear();
        ans=0;
        cin>>n;
        cin>>x>>y>>r;
        for (int i=1;i<=n;i++){
            long long xi;long long yi;
            cin>>xi>>yi;
            point.push_back({xi,yi});
        }
        for (int i=0;i<n;i++){
            point.push_back(point[i]);
        }
        sum[0]=0;
        sum[1]=0;
        for (int i=2;i<2*n;i++){
            sum[i]=sum[i-1]+cross(point[i-1].first-point[0].first,point[i-1].second-point[0].second,point[i].first-point[0].first,point[i].second-point[0].second);
        }
        /*
        for (int i=0;i<n;i++){
            cout<<sum[i]<<' ';
        }
        */
        //cout<<"============="<<endl;
        for (int i=0;i<n;i++){
            int l=1,r=n-1;
            while (l<r){
                int mid=(l+r+1)/2;
                if (check(i,mid)){
                    l=mid;
                }
                else {
                    r=mid-1;
                }
            }
            //cout<<i<<' '<<r<<endl;
            ans=max(ans,(long long)(sum[r+i]-sum[i]-cross(point[i].first-point[0].first,point[i].second-point[0].second,point[r+i].first-point[0].first,point[r+i].second-point[0].second)));
        }
        cout<<ans<<endl;
    }
    return 0;
}