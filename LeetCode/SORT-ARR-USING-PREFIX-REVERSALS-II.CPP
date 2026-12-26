#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
#define el '\n'
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define pvi pair<int, vi>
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
    vi a(n), pre(m), cost(m);
    for(int i = 0; i < n ;i++) cin>>a[i];
    for(int i = 0; i < m; i++) cin>>pre[i];
    for(int i = 0; i < m; i++) cin>>cost[i];

    vi target = a;
    sort(target.begin(), target.end());

    priority_queue<pvi, vector<pvi>, greater<pvi>> pq;
    map<vi, int> dis;
    dis[a] = 0;
    pq.push({0, a});
    
    while(!pq.empty()){
        auto [w, u] = pq.top();
        pq.pop();

        if(u == target) 
            return cout<<dis[u], 0;

        if(dis.count(u) && w > dis[u]) continue;

        for(int i = 0; i < m; i++){
            vi v = u;
            reverse(v.begin(), v.begin() + pre[i]);

            if(!dis.count(v) || (dis[v] > dis[u] + cost[i])){
                dis[v] = dis[u] + cost[i];
                pq.push({dis[v], v});
            }
        }
    }
    cout<<-1;
    return 0;
}

// 4 3
// 3 2 0 1
// 2 3 4
// 2 3 7