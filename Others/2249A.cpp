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

void solve() {
    int i,n; cin>>n;
    vi l(n),r(n),u(n),v(n);
    for(i=0;i<n;i++) cin>>l[i]>>r[i]>>u[i]>>v[i];
    int resp=0;
    for(i=1;i<=n;i++){
        int x=1;
        for(int j=0;j<n;j++){
            if((x<l[j]||x>r[j])&&(i-x+1<u[j]||i-x+1>v[j]))x++;
            if(x>i){resp=max(resp,x-1); break;}
        }
    }
    cout<<resp<<endl;
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    while(q--) solve();
    return 0;
}
