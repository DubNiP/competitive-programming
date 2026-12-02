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
    vi p,imp;

    for(i=0;i<n;i++){
        int aux; cin>>aux;
        if(i%2==0) p.pb(aux);
        else imp.pb(aux);
    }
    if(n<=2){
        cout<<"YES"<<endl;
        return;
    }
    sort(all(imp));
    sort(all(p));

    deque<bool> r;
    
    int p1=sz(p)-1,p2=sz(imp)-1;

 
    if(p[p1]>imp[p2]){
        r.pb(true);
        p1--;
    }
    else {
        r.pb(false);
        p2--;
    }
    for(i=1;i<n;i++){
        if(p1<0) break;
        else if(p2<0||p[p1]>imp[p2]){
            if(r[0]==false) r.push_front(true);
            else if(r[sz(r)-1]==false) r.pb(true);
            else{
                cout<<"NO\n";
                return;
            }
            p1--;
        }
        else{
            if(r[0]==true) r.push_front(false);
            else if(r[sz(r)-1]==true) r.pb(false);
            else{
                cout<<"NO\n";
                return;
            }
            p2--;
        }
    }
    while(p2>=0){
        if(r[0]==true) r.push_front(false);
        else if(r[sz(r)-1]==true) r.pb(false);
        else{
            cout<<"NO\n";
            return;
        }
        p2--;
    }

    cout<<"YES\n";
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    while(q--) solve();
    return 0;
}
