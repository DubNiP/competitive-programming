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
vb resp;
vb vis;
vi tin;
vi low;
int cont=0;


void dfs(int i,int p,int &t){
    tin[i]=t;
    low[i]=t;
    vis[i]=true;
    for(auto &[w,a] : adj[i]){
        if(w==p) continue;
        if(vis[w]) low[i]=min(low[i],tin[w]);
        else{
            if(p==-1) cont++;
            dfs(w,i,++t);
            if(low[w]>=tin[i]){
                if(i!=0) resp[i]=true;
            }
            low[i]=min(low[i],low[w]);
        }
    }
}

void solve() {

    int i,n,m; cin>>n>>m;
    adj=vector<vector<ii>>(n);
    vis=vb(n);
    tin=vi(n);
    low=vi(n);
    resp=vb(n);


    for(i=0;i<m;i++){
        int a,b; cin>>a>>b; a--;b--;
        adj[a].pb({b,i});
        adj[b].pb({a,i});
    }
    int t=1;
    dfs(0,-1,t);
    int r=0;
    for(auto a : resp) if(a)r++;

    if(cont>1) cout<<r+1<<endl<<"1 ";
    else cout<<r<<endl;
    for(i=1;i<n;i++){
        if(resp[i]) cout<<i+1<<" ";
    }


}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
        while(q--) solve();
    return 0;
}

