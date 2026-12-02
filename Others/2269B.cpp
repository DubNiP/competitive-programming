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

int fact(int w){
    int aux=w;
    int ret=0;
    while(aux>0){
        int d=aux%10;
        ret+=(d*d);
        aux/=10;
    }
    return ret;
}

void solve() {
    int i,j,n; cin>>n;
    vector<vb> par(n,vb(n));
    vi v(n); for(auto &w : v) cin>>w;
    int q=50;
    while(q--){
        for(i=0;i<n;i++){
            v[i]=fact(v[i]);
            for(j=i-1;j>=0;j--){
                if(v[j]==v[i]){
                    par[i][j]=true;
                }
            }
        }
    }

    int r=0;
    for(auto w : par){
        for(auto x : w){
            if(x) r++;
        }
    }
    cout<<r<<endl;

}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    while(q--) solve();
    return 0;
}
