#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
#define el '\n'
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define fi first
#define se second
//#define taskname ""

const int MOD = 1e9 + 7;

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m, k;
    cin>>n>>m>>k;
    pii a[k];
    for(int i =0 ; i < k; i++) 
        cin>>a[i].fi>>a[i].se;

    int res = 0;
    for(int mask = 1; mask < (1 << k); mask++){
        int cnt = 0;
        int minx = n, maxx = 0, miny = m, maxy = 0;

        for(int i = 0; i < k; i++){
            if((mask >> i) & 1){
                minx = min(minx, a[i].fi);
                maxx = max(maxx, a[i].fi);
                miny = min(miny, a[i].se);
                maxy = max(maxy, a[i].se);
                cnt++;
            }
        }

        int d = 1LL * minx * 1LL * (n - maxx + 1) % MOD;
        d = 1LL * d * miny % MOD * 1LL * (m - maxy + 1) % MOD; 

        if(cnt & 1) res = (res + d) % MOD;
        else res = (res - d + MOD) % MOD;
    }
    cout<<res;
    return 0;
}