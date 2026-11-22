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
    int cont=0;
    vi v(n); for(i=0;i<n;i++){ cin>>v[i]; if(i!=n-1)cont+=v[i];}
    
    int resp=v[0];
    int aux=v[0];
    vi vaux=v;
    for(i=1;i<n-1;i++){
        resp=max(resp,vaux[i]+abs(aux));
        if(aux<0) vaux[i]-=aux;
        else vaux[i]+=aux;
        aux+=vaux[i];
    }
    resp=max(resp,abs(aux)+v[n-1]);
    aux=v[0];
    for(i=1;i<n-1;i++){
        resp=max(resp,v[i]+abs(aux));
        if(aux>0) v[i]-=aux;
        else v[i]+=aux;
        aux+=v[i];
    }
    cout<<max(resp,abs(aux)+v[n-1])<<endl;

}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    while(q--) solve();
    return 0;
}
