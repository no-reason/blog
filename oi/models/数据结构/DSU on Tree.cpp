#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,mx=0,sum=0,df;
vector<vector<ll>> a;
vector<ll> c,siz,son,ans,cnt,dfn,dfin,dfou; 
void csh(vector<ll>& x,ll num) 
{
    x.assign(n+1,num);
}
void dfs1(ll x,ll fa)
{
    ll ma=-1,mpos=-1;
    dfn[++df]=x;
    dfin[x]=df;
    for(auto nex:a[x])
    {
        if(nex==fa) continue;
        dfs1(nex,x);
        siz[x]+=siz[nex];
        if(siz[nex]>ma)
        {
            ma=siz[nex];
            mpos=nex;
        }
    }
    son[x]=mpos;
    dfou[x]=df;
}
void an(ll x)
{
    cnt[c[x]]++;
    if(cnt[c[x]]>mx)
    {
        mx=cnt[c[x]];
        sum=c[x];
    }
    else if(cnt[c[x]]==mx)
    {
        sum+=c[x];
    }
    
}

void dfs2(ll x,ll fa,bool keep)
{
    for(auto nex:a[x])
    {
        if(nex==fa||nex==son[x]) continue;
        dfs2(nex,x,false);
    }
    if(son[x]!=-1) dfs2(son[x],x,true);
    for(auto nex:a[x])
    {
        if(nex==fa||nex==son[x]) continue;
        for(int i=dfin[nex];i<=dfou[nex];i++)
        {
            an(dfn[i]);
        }
    }
    an(x);
    ans[x]=sum;
    
    if(!keep)
    {
        for(int i=dfin[x];i<=dfou[x];i++)
        {
            cnt[c[dfn[i]]]--;
        }
        mx=0;
        sum=0;
    }

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    a.assign(n+1,vector<ll>());
    csh(c,0);csh(siz,1);csh(son,0);csh(ans,0);csh(cnt,0);csh(dfn,0);csh(dfin,0);csh(dfou,0);

    for(int i=1;i<=n;i++) cin>>c[i];
    for(int i=1;i<=n-1;i++)
    {
        ll u,v;
        cin>>u>>v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
    dfs1(1,-1);
    dfs2(1,-1,true);
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]<<' ';
    }
    return 0;
}