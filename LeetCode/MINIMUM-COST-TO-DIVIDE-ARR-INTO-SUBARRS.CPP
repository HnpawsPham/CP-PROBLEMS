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
    int a[n], cost[n];
    for(int i = 0; i < n; i++) cin>>a[i];
    for(int i =0 ; i < n; i++) 
        cin>>cost[i];

    int p[n + 1], w[n + 1];
    p[0] = w[0] = 0;
    for(int i = 1; i <= n; i++){
        p[i] = p[i - 1] + a[i - 1];
        w[i] = w[i - 1] + cost[i - 1];
    }

    ll dp[n + 2];
    const ll oo = 1e15 + 5;
    dp[n + 1] = 0;

    for(int i = n; i > 0; i--){
        dp[i] = oo;
        for(int j = i; j <= n; j++)
          dp[i] = min(dp[i], 1LL * p[j] * 1LL * (w[j] - w[i - 1]) + 1LL * k * 1LL * (w[n] - w[i - 1]) + dp[j + 1]);
    }
    cout<<dp[1];
    return 0;
}

// 3 1
// 3 1 4
// 4 6 6