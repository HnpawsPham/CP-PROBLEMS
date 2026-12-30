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

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin>>n>>k;
    int a[n];
    for(int i = 0; i < n; i++) cin>>a[i];
    
    int sz = (1 << n);
    ll dp[sz][n];
    memset(dp, 0, sizeof dp);

    for(int i = 0; i < n; i++)
        dp[1 <<i][i] = 1;

    for(int mask = 0; mask < sz; mask++)
        for(int i = 0; i < n; i++){
            if(dp[mask][i] == 0 || !((mask >> i) & 1)) continue;

            for(int j = 0; j < n; j++){
                if((mask >> j) & 1) continue;
                if(abs(a[j] - a[i]) > k)
                dp[mask | (1 << j)][j] += dp[mask][i];
            }
        }

    ll res = 0;
    for(int i = 0; i < n; i++)
        res += dp[sz - 1][i];
    cout<<res;
    return 0;
}