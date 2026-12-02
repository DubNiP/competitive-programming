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

vector<vvi> dp;
vi d;
int tmnho;


int dfs(int w,int ant,bool ok){
    if(w==tmnho) return 1;
    if(dp[w][ant][ok]!=-1)
        return dp[w][ant][ok];

    int resp=0;
    int limite = ok ? d[w] : 9;

    for(int i=0;i<=limite;i++){
        if(i==ant) continue;
        int prox=(ant==10&&i==0) ? 10 : i;
        if(i==limite)resp+=dfs(w+1,prox,ok);
        else resp+=dfs(w+1,prox,false);
    }

    return dp[w][ant][ok]=resp;
}


int calc(int w){
    if(w<0) return 0;
    d.clear();
    int x=w;
    while(x>0){
        d.pb(x%10);
        x/=10;
    }

    reverse(all(d));
    dp=vector<vvi>(sz(d),vvi(11,vi(2,-1)));
    tmnho=sz(d);
    return dfs(0,10,true);
}


void solve(){

    int a,b; cin>>a>>b;
    cout<<calc(b)-calc(a-1)<<endl;
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    solve();


    return 0;
}
