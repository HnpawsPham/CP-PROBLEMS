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

unordered_map<int, vi> a;
unordered_map<int, int> deg;
vi path;

void dfs(int u){
    while(!a[u].empty()){
        int v = a[u].back();
        a[u].pop_back();
        dfs(v);
    }
    path.push_back(u);
}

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
    vector<vi> ed(n, vi(2));
    for(int i = 0; i < n; i++)
        cin>>ed[i][0]>>ed[i][1];

    for(const vi& v : ed){
        a[v[0]].push_back(v[1]);
        deg[v[0]]++;
        deg[v[1]]--;
    } 
    
    int st = ed[0][0];
    for(const pii &x : deg){
        if(x.se == 1){
            st = x.fi;
            break;
        }
    }

    dfs(st);
    reverse(path.begin(), path.end());

    vector<vi> res;
    int sz = path.size();
    for(int i = 0; i < sz - 1; i++)
        res.push_back({path[i], path[i + 1]});
    
    for(const vi& v : res) 
        cout<<'['<<v[0]<<','<<v[1]<<']'<<" ";
    return 0;
}

// 4
// 5 1
// 4 5
// 11 9
// 9 4