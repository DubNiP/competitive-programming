#include <bits/stdc++.h>
#define int long long
#define f first
#define s second
#define pb push_back
#define all(x) x.begin(), x.end()

#define sz(x) (int)(x).size()
#define endl "\n"
using namespace std;
using vi = vector<int>;
using vb = vector<bool>;
using ii = pair<int,int>;
using vvi = vector<vector<int>>;


const int INF = 2e18;
const int MOD = 1e9+7;

void solve(){
    int i,n; cin>>n;

    vi v(n); for(auto &w : v) cin>>w;
    vi ant(n), dps(n);

    stack<ii> pm;
    for(i=0;i<n;i++){
        ii aux={v[i],0};
        while(!pm.empty()&&v[i]<=pm.top().f) pm.pop();
        if(!pm.empty()){
            aux=pm.top(); 
            aux.s++;
        }
        ant[i]=aux.s;
        pm.push({v[i],i});
    }
    stack<ii> pm2;
    for(i=n-1;i>=0;i--){
        ii aux={v[i],n-1};
        while(!pm2.empty()&&v[i]<=pm2.top().f) pm2.pop();
        if(!pm2.empty()){
            aux=pm2.top();
            aux.s--;
        }
        dps[i]=aux.s;
        pm2.push({v[i],i});
    }
    
    vi resp(n+1);
    for(i=0;i<n;i++)
        resp[dps[i]-ant[i]+1]=max(resp[dps[i]-ant[i]+1],v[i]);

    vi r;
    int maxi=0;
    for(i=n;i>=1;i--){
        maxi=max(maxi,resp[i]);
        r.pb(maxi);
    }
    reverse(all(r));
    for(auto w : r) cout<<w<<" ";
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();


    return 0;
}

