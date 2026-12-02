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
    
    int n,k; cin>>n>>k;

    int x=n;
    vi dn;
    while(x>=1){
        dn.pb(x%10);
        x/=10;
    }
    reverse(all(dn));
    vvi dp(k+1,vi(2));
    vvi ndp(k+1,vi(2));
    ndp[k][1]=1;
  
    for(int i=0;i<sz(dn);i++){
        for(int j=0;j<10;j++){
            for(int l=0;l<=k-j;l++){
                dp[l][0]+=ndp[l+j][0];
                if(j<dn[i])dp[l][0]+=ndp[l+j][1];
                else if(j==dn[i]) dp[l][1]+=ndp[l+j][1];
            }
        }
        ndp=dp;
        dp=vvi(k+1,vi(2));
    }
    cout<<ndp[0][0]+ndp[0][1]<<endl;
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();


    return 0;
}
