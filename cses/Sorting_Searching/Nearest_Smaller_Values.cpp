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
    
    int n; cin>>n;
    
    stack<ii> pm;
    vi v(n); for(auto &w : v) cin>>w;

    for(int i=0;i<n;i++){
        ii aux={v[i],0};
        while(!pm.empty()&&pm.top().f>=v[i]) pm.pop();
        if(!pm.empty()&&pm.top().f<v[i])aux=pm.top();
       
        cout<<aux.s<<" ";
        pm.push({v[i],i+1});
        
    }
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();


    return 0;
}
