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
#define taskname "CAU4"

int n, tom, anna;
const int maxn = 2e5 + 5;
vi a[maxn];
int h[maxn], pa[maxn], subsz[maxn];
bool check[maxn];

void findpath(int u, int parent){
    for(int v : a[u]){
        if(v == parent) continue;
        pa[v] = u;
        h[v] = h[u] + 1;
        findpath(v, u);
    }
}

int dfs(int u, int parent){
    int res = 1;
    for(int v : a[u]){
        if(v == parent || check[v]) continue;
        res = max(res, dfs(v, u) + 1);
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

    cin>>n;
    for(int i = 1; i < n; i++){
        int u, v;
        cin>>u>>v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
    cin>>tom>>anna;

    h[tom] = 0;
    findpath(tom, 0);
    
    vi path;
    memset(check, 0, sizeof check);

    int cur = anna;
    while(cur != 0){
        path.push_back(cur);
        check[cur] = 1;
        cur = pa[cur];
    }
    reverse(path.begin(), path.end());

    int m = path.size();
    for(int i = 1; i <= m; i++)
        subsz[i] = dfs(path[i - 1], 0);

    int p[m + 1], s[m + 2];
    p[0] = s[m + 1] = 0;

    for(int i = 1; i <= m; i++)
        p[i] = max(p[i - 1], i - 1 + subsz[i]);

    for(int i = m; i > 0; i--)
        s[i] = max(s[i + 1], m - i + subsz[i]);

    int res = 0;
    for(int i = 1; i <= m; i++)
        res = max(res, min(p[i], s[i + 1]));
    cout<<res;
    return 0;
}