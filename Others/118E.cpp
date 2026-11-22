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

vvi adj;
vb vis;
vi ord;
vvi res;
set<ii> ar;

void dfs(int i,int p){
    vis[i]=true;
    for(auto w : adj[i]){
        if(w==p) continue;
        int a=max(w,i),b=min(w,i);
        if(ar.count({a,b})){
            res[i].pb(w);
            ar.erase({a,b});
        }
        if(!vis[w]) dfs(w,i);
    }
}


void dfs2(int i){
    vis[i]=true;
    for(auto w : res[i]){
        if(!vis[w]) dfs2(w);
    }
    ord.pb(i);
}

void dfs3(int i){
    vis[i]=true;
    for(auto w : adj[i]) if(!vis[w]) dfs3(w);
}


void solve() {
    int i,n,m; cin>>n>>m;
    adj=vvi(n);
    res=vvi(n);
    vis=vb(n);
    for(i=0;i<m;i++){
        int a,b; cin>>a>>b; a--;b--;
        if(a<b) swap(a,b);
        ar.insert({a,b});
        adj[a].pb(b);
        adj[b].pb(a);
    }
    dfs(0,-1);
    vis=vb(n);
    
    dfs2(0); 
    adj=vvi(n);
    for(int i=0;i<n;i++) for(auto x : res[i]) adj[x].pb(i);
    
    vis=vb(n);
    dfs3(0);
    for(auto w : vis){
        if(!w){
            cout<<"0"<<endl;
            return;
        }
    }
    
    for(int i=0;i<n;i++) for(auto x : res[i]) cout<<i+1<<" "<<x+1<<endl;

}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    //cin >> q;
    while(q--) solve();
    return 0;
}
