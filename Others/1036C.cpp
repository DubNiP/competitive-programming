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

vector<vvi>dp;
vi dig;
int tam;

int calc(int d,bool lim,int z){
    int h = lim ? 1 : 0;
    if(z>3) return 0;
    if(d==sz(dig)) return 1;
    if(dp[d][h][z]!=-1) return dp[d][h][z];

    int cont=0;
    int p=lim ? dig[d] : 9;
    for(int i=0;i<=p;i++){
        if(i!=0){
            if(dig[d]!=i)cont+=calc(d+1,false,z+1);
            else cont+=calc(d+1,lim,z+1);
        }
        else{
            if(dig[d]!=i) cont+=calc(d+1,false,z);
            else cont+=calc(d+1,lim,z);
        }
    }
    return dp[d][h][z]=cont;
}

int solve(int m) {
    dig=vi(0);
    int aux=m;
    tam=0;
    while(aux>0){
        tam++;
        dig.pb(aux%10);
        aux/=10;

    }

    dp=vector<vvi>(tam,vvi(2,vi(4,-1)));
    reverse(all(dig));
    return calc(0,true,0);
}

signed main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int q = 1;
    cin >> q;
    while(q--){ 
        int b,a; 
        cin>>b>>a;
        cout<<solve(a)-solve(b-1)<<endl;
    }
    return 0;
}
