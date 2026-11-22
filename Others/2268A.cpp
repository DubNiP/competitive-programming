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

    int n,k; cin>>n>>k;

    vi v(n); for(auto &w : v) cin>>w;
    vb used(n);
    int l=k-1,r=n-k;
    
    int resp=0;
    while(r>=0&&l<=n-1){
        if(v[l]>v[r]){
            resp+=v[l];
            used[l]=true;
            if(l>=r) r--;
            l++;
        }
        else{
            resp+=v[r];
            used[r]=true;
            if(l>=r) l++;
            r--;
        }
        while(r>=0&&used[r]) r--;
        while(l<=n-1&&used[l]) l++;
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
