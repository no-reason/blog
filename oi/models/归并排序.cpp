#include<bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N=2e5+10;

int n;
int a[N],tmp[N];

ll merge_sort(int l,int r){
    if (l>=r) return 0;

    int mid=(l+r)>>1;
    ll res=merge_sort(l,mid)+merge_sort(mid+1,r);

    int i=l,j=mid+1,k=l;

    while (i<=mid&&j<=r){
        if (a[i]<=a[j]){
            tmp[k++]=a[i++];
        }
        else{
            tmp[k++]=a[j++];
            res+=mid-i+1;
        }
    }

    while (i<=mid) tmp[k++]=a[i++];
    while (j<=r) tmp[k++]=a[j++];

    for (int i=l;i<=r;i++) a[i]=tmp[i];

    return res;
}

int main(){
    cin>>n;

    for (int i=1;i<=n;i++) cin>>a[i];

    cout<<merge_sort(1,n)<<'\n';

    return 0;
}