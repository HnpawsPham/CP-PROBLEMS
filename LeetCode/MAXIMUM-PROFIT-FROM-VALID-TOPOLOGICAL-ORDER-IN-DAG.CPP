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

    int n, m;
    cin>>n>>m;
    vector<vi> ed(m, vi(2));
    int w[n];
    for(int i = 0; i < m; i++)
        cin>>ed[i][0]>>ed[i][1];
    for(int i = 0; i < n; i++) 
        cin>>w[i];

    int p[n];
    memset(p, 0, sizeof p);
    for(const vi& v : ed)
        p[v[1]] |= (1 << v[0]);

    int sz = 1 << n;
    int dp[sz];
    memset(dp, -1, sizeof dp);
    dp[0] = 0;

    for(int mask = 0; mask < sz; mask++){
        if(dp[mask] == -1) continue;
        int pos = __builtin_popcount(mask) + 1;

        for(int i = 0; i < n; i++)
            if(!(mask & (1 << i)) && (mask & p[i]) == p[i])
                dp[mask | (1 << i)] = max(dp[mask | (1 << i)], dp[mask] + w[i] * pos);
                
    }
    cout<<dp[sz - 1];
    return 0;
}