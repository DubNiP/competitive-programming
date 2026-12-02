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

vi prim;
vi lp(3e5+10);
vi freq(3e5+10);

void sieve(int n){
    for(int i=2;i<=n;i++){
        if(lp[i]==0){
            lp[i]=i;
            prim.pb(i);
        }
        for(int p : prim){
            if(p>lp[i]||i*p>n)break;
            lp[i*p]=p;
        }
    }
}


void solve() {
    int i,n,x; cin>>n>>x;

    vi v(n); for(auto &w : v) cin>>w;
   
    for(i=0;i<n;i++){
        int aux=v[i];
        while(aux!=1){
            freq[lp[aux]]+=v[i];
            int p=lp[aux];
            while(aux%p==0)aux/=p;
        }
    }
    int resp=0;
    while(x!=1){
        resp=max(resp,freq[lp[x]]);
        x/=lp[x];
    }
    
    for(i=0;i<n;i++){
        int aux=v[i];
        while(aux!=1){
            int p=lp[aux];
            freq[p]=0;
            while(aux%p==0) aux/=p;
        }
    }

    cout<<resp<<endl;
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    sieve(3e5+5);
    while(q--) solve();
    return 0;
}
