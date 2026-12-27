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

int n;
const int maxn = 5e4 + 5;
vi a[maxn];
bool check[maxn];

vi topo;
void dfs(int u){
    check[u] = 1;
    for(int v : a[u]){
        if(check[v]) continue;
        dfs(v);
    }
    topo.push_back(u);
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int m;
    cin>>n>>m;
    vector<vi> ed(m, vi(2));
    for(int i = 0; i < m; i++)
        cin>>ed[i][0]>>ed[i][1];

    int t[n];
    for(int i = 0; i < n; i++) cin>>t[i];

    for(const vi& v : ed)
        a[v[0]].push_back(v[1]);

    memset(check, 0, sizeof check);
    for(int i = 1; i <= n; i++)
        if(!check[i]) dfs(i);
    reverse(topo.begin(), topo.end());

    int dp[n + 1];
    for(int i = 1; i <= n; i++)
        dp[i] = t[i - 1];

    for(int u : topo){
        for(int v : a[u])
            dp[v] = max(dp[v], dp[u] + t[v - 1]);
    }
    cout<<*max_element(dp + 1, dp + n + 1);
    return 0;
}

// 3 2
// 1 3
// 2 3
// 3 2 5