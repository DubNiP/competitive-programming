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
    int n,m,x,y; cin>>n>>m>>x>>y;

    vi v1(x); vi v2(y); for(auto &w : v1) cin>>w; for(auto &w : v2) cin>>w;
    int aux=sz(v1)-1;
    int resp=0;
    vb freq(2*(n+m+1));
    int resc=m+n-1;
    int ord=sz(v2)-1;
    int cnt1=n-1,cnt2=m-1;

    while(resc>0&&(ord>=0||aux>=0)){
        if(ord<0){
            if(!freq[v1[aux]]&&cnt1>=0){
                resp+=v1[aux];
                freq[v1[aux]]=true;
                resc--;
                cnt1--;
            }
            aux--;
            
        }
        else if(aux<0){
            if(!freq[v2[ord]]&&cnt2>=0){
                resp+=v2[ord];
                freq[v2[ord]]=true;
                resc--;
                cnt2--;
            }
            ord--;
        }
        else{
            if(!freq[v1[aux]]&&!freq[v2[ord]]){
                if(v1[aux]>v2[ord]){
                    if(cnt1>=0){
                        resp+=v1[aux];
                        freq[v1[aux]]=true;
                        cnt1--;
                        resc--;
                    }
                    aux--;
                }
                else if (v2[ord]>v1[aux]){
                    if(cnt2>=0){
                        resp+=v2[ord];
                        freq[v2[ord]]=true;
                        cnt2--;
                        resc--;
                    }
                    ord--;
                }
                else if(v2[ord]==v1[aux]) {
                    resp+=v1[aux];
                    freq[v1[aux]]=true;
                    resc--;
                    aux--;
                    ord--;
                }
            }
            else if(!freq[v1[aux]]&&cnt1>=0){
                resp+=v1[aux];
                freq[v1[aux]]=true;
                aux--;
                resc--;
                cnt1--;
            }
            else if(!freq[v2[ord]]&&cnt2>=0){

                cnt2--;
                resp+=v2[ord];
                freq[v2[ord]]=true;
                ord--;
                resc--;
            }
            else{
                aux--;
                ord--;
            }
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
