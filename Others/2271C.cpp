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
    int i,j,n; cin>>n;

    int b2=0,au=n;
    while(au>0){
        b2++;
        au>>=1;
    }
    
    deque<int>seq; seq.pb(1);seq.pb(0);seq.pb(1);
    vi aux; aux.pb(1);
    int po=2;
    for(i=1;i<b2;i++){
        int x=sz(aux);
        for(j=0;j<x-1;j++) aux.pb(aux[j]);
        aux.pb(po);
        po*=2;
        x=sz(aux);
        /*cout<<x<<endl;
        for(auto w : aux) cout<<w;
        cout<<endl;
        */
        for(j=x-1;j>=0;j--) {
            seq.push_front(aux[j]);
            seq.pb(aux[j]);
        }
        
    }
    cout<<sz(seq)<<endl;
    for(auto w : seq) cout<<w<<" ";

    cout<<endl; 


}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    while(q--) solve();
    return 0;
}
