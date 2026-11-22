#include <bits/stdc++.h>
#define int long long
#define f first
#define s second
#define pb push_back

#define all(x) x.begin(),x.end()
#define sz(x) (int)(x).size()
#define endl "\n"
using namespace std;
using vi = vector<int>;
using vb = vector<bool>;
using ii = pair<int,int>;
using vvi = vector<vector<int>>;

const int inf=2e18;
const int MOD=1e9+7;

vector<vector<ii>> adj;
vb ac;
vb vis;
vi tin;
vi low;

void dfs(int i,int p,int &t){
    tin[i]=t;
    low[i]=t;
    vis[i]=true;
    for(auto &[w,a] : adj[i]){
        if(w==p) continue;
        if(vis[w]){
            low[i]=min(low[i],tin[w]);
            ac[a]=false;
        }
        else{
            dfs(w,i,++t);
            if(low[w]<=tin[i]){
                ac[a]=false;
                low[i]=min(low[i],low[w]);
            }
        }
    }
}

void solve() {

    int i,n,m; cin>>n>>m;
    adj=vector<vector<ii>>(n);
    ac=vb(m,true);
    vis=vb(n);
    tin=vi(n);
    low=vi(n);

    for(i=0;i<m;i++){
        int a,b; cin>>a>>b; a--;b--;
        adj[a].pb({b,i});
        adj[b].pb({a,i});
    }
    int t=1;
    dfs(0,-1,t);
   
    vector<ii>resp;
    for(i=0;i<n;i++){
        for(auto [w,a] : adj[i]){
            if(ac[a]){
                ac[a]=false;
                resp.pb({i+1,w+1});
            }
        }
    }

    cout<<sz(resp)<<endl;
    for(auto [a,b] : resp) cout<<a<<" "<<b<<endl;

}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
        while(q--) solve();
    return 0;
}
