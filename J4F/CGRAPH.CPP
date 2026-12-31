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

int n, m;
const int maxn = 2e5 + 5;
int parent[maxn], sz[maxn], tmerge[maxn];

void makeset(){
    for(int i = 1; i <= n; i++){
        parent[i] = i;
        sz[i] = 1;
        tmerge[i] = maxn;
    }
}

int find(int x){
    while(x != parent[x])   
        x = parent[x];
    return x;
}

bool unite(int u, int v, int t){
    u = find(u);
    v = find(v);

    if(u == v) return 0;
    if(sz[u] < sz[v]) swap(u, v);

    sz[u] += sz[v];
    parent[v] = u;
    tmerge[v] = t;
    return 1;
}

int query(int u, int v){
    int res = 0;
    while(u != v){
        if(tmerge[u] > tmerge[v]) 
            swap(u, v);

        if(tmerge[u] == maxn) 
            return -1;

        res = tmerge[u];
        u = parent[u];
    }
    return res;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    makeset();
    for(int i = 1; i <= m; i++){
        int opt, u, v;
        cin>>opt>>u>>v;
        
        if(opt == 1) unite(u, v, i);
        else cout<<query(u, v)<<el;
    }
    return 0;
}