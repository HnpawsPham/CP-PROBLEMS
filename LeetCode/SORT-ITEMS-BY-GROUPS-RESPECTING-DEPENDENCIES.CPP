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

const int maxn = 3e4 + 5;
int state[maxn * 2];

bool dfs(int u, const vector<vi>& a, vi& topo){
    state[u] = 1;
    for(int v : a[u]){
        if(state[v] == 1) return 0;
        if(state[v] == 2) continue;

        if(!dfs(v, a, topo)) return 0;
    }

    state[u] = 2;
    topo.push_back(u);
    return 1;
}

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
    int g[n];
    vector<vi> prev(n);

    for(int i = 0; i < n; i++) cin>>g[i];
    for(int i = 0; i < n; i++){
        int sz, x;
        cin>>sz;
        while(sz--){
            cin>>x;
            prev[i].push_back(x);
        }
    }

    for(int i = 0; i < n; i++)
        if(g[i] == -1) g[i] = m++;

    vector<vi> a(n + 1), gr(m + 1), mp(m + 1);
    for(int i = 0; i < n; i++)
        mp[g[i]].push_back(i);

    for(int v = 0; v < n; v++)
        for(int u : prev[v]){
            if(g[u] == g[v])
                a[u].push_back(v);
            else gr[g[u]].push_back(g[v]);
        }

    vi gtopo, atopo;
    memset(state, 0, sizeof state);
    for(int i = 0; i < m; i++)
        if(!state[i]){
            if(!dfs(i, gr, gtopo))
                return cout<<"{}", 0;
        }
    reverse(gtopo.begin(), gtopo.end());

    memset(state, 0, sizeof state);
    for(const int& x : gtopo)
        for(const int& i : mp[x])
            if(!state[i]){
                if(!dfs(i, a, atopo))
                    return cout<<"{}", 0;
            }
    reverse(atopo.begin(), atopo.end());

    vector<vi> tmp(m + 1);
    for(const int& x : atopo) tmp[g[x]].push_back(x);

    vi res;
    for(const int& x : gtopo)
        for(const int& y : tmp[x])
            res.push_back(y);
    
    for(const int& x : res) cout<<x<<" ";
    return 0;
}

// 8 2
// -1 -1 1 0 0 1 0 -1
// 0
// 1 6
// 1 5
// 1 6
// 2 3 6
// 0
// 0
// 0
