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
const int maxn = 1e5 + 5;
int parent[maxn], sz[maxn];
vi g[maxn];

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

bool unite(int u, int v){
    u = find(u);
    v = find(v);

    if(u == v) return 0;
    if(sz[u] > sz[v]) swap(u, v);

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

    int m;
    string s;
    cin>>s>>m;
    vector<vi> a(m, vi(2));
    for(int i = 0; i < m; i++)
        cin>>a[i][0]>>a[i][1];

    n = s.length();
    makeset();
    for(const vi& v : a)
        unite(v[0], v[1]);

    for(int i = 0; i < n; i++)
        g[find(i)].push_back(i);
        
    string res = s;
    for(int i = 0; i < n; i++){
        string tmp = "";
        for(const int& x : g[i])
            tmp.push_back(s[x]);
        sort(tmp.begin(), tmp.end());

        for(int j = 0; j < g[i].size(); j++)
            res[g[i][j]] = tmp[j]; 
    }
    cout<<res;
    return 0;
}

// dcab
// 2
// 0 3
// 1 2