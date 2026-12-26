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

    int n;
    cin>>n;
    int a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    int lim = min(a[0], a[n - 1]);
    bool dp[n];

    int res = 0;
    for(int k = 1; k <= lim; k++){
        memset(dp, 0, sizeof dp);
        dp[0] = 1;

        for(int i = 1; i < n; i++){
            if(a[i] < k) continue;
            dp[i] |= dp[i - 1];
            if(i > 1) dp[i] |= dp[i - 2];
        }
        res = max(res, k * dp[n - 1]);
    }
    cout<<res;
    return 0;
}