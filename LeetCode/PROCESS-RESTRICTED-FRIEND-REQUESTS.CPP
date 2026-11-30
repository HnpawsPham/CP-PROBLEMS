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
const int maxn = 1005;
int sz[maxn], parent[maxn];

void makeset(){
    for(int i = 0; i < n; i++){
        sz[i] = 1;
        parent[i] = i;
    }
}

int find(int x){
    if(x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

bool unite(int u, int v, const vector<vi>& block){
    u = find(u);
    v = find(v);

    if(u == v) return 1;
    for(const vi& x : block){
        if((find(x[0]) == u && find(x[1]) == v) || (find(x[0]) == v && find(x[1]) == u))
            return 0;
    }

    if(sz[u] < sz[v]) swap(u, v);

    parent[v] = u;
    sz[u] += sz[v];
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

    int m, k;
    cin>>n>>m>>k;
    vector<vi> block(m, vi(2)), q(k, vi(2));

    for(int i = 0; i < m; i++)
        cin>>block[i][0]>>block[i][1];

    for(int i = 0; i < k; i++)
        cin>>q[i][0]>>q[i][1];

    makeset();
    vector<bool> res;
    for(const vi& x : q)
        res.push_back(unite(x[0], x[1], block));
    
    for(const bool& x: res)
        cout<<x<<" ";
    return 0;
}

// 3 1 2
// 0 1
// 0 2
// 2 1