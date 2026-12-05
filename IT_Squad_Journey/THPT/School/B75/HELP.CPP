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
#define taskname "HELP"

int tc = 1, n, m, k;
const int maxn = 5005;
int sz[maxn], parent[maxn];

struct line{
    int u, v, w;
    line(){};
    line(int u1, int v1, int w1) : u(u1), v(v1), w(w1){}; 

    bool operator<(const line& other) const {
        return w < other.w;
    }
};

struct query{
    int st, s, id;
    query(){};
    query(int st1, int s1, int id1): st(st1), s(s1), id(id1) {};

    bool operator<(const query& other) const {
        return s < other.s;
    }
};

void makeset(){
    for(int i = 1; i <= n; i++){
        sz[i] = 1;
        parent[i] = i;
    }
}

int find(int x){
    if(x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

bool unite(int u, int v){
    u = find(u);
    v = find(v);

    if(u == v) return 0;
    if(sz[u] < sz[v]) swap(u, v);

    parent[v] = u;
    sz[u] += sz[v];
    sz[v] = 0;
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

    cin>>tc;
    while(tc--){
        cin>>n>>m>>k;
        line ed[m];
        for(int i = 0; i < m; i++){
            int u, v, w;
            cin>>u>>v>>w;
            ed[i] = {u, v, w};
        }
        sort(ed, ed + m);

        query q[k];
        for(int i = 0; i < k; i++){
            int st, s;
            cin>>st>>s;
            q[i] = {st, s, i};
        }
        sort(q, q + k);

        makeset();
        int res[k];
        for(int i = 0, j = 0; i < k; i++){
            while(j < m && ed[j].w <= q[i].s){
                unite(ed[j].u, ed[j].v);
                j++;
            }
            res[q[i].id] = sz[find(q[i].st)];
        }
        for(const int&x : res) cout<<x<<el;
    }
    return 0;
}