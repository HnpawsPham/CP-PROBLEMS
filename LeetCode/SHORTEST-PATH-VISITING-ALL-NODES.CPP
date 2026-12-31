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

    int n, m, x;
    cin>>n;
    vector<vi> a(n);
    for(int i = 0; i < n; i++){
        cin>>m;
        while(m--){
            cin>>x;
            a[i].push_back(x);
        }
    }

    if(n == 1) return cout<<0, 0;   

    int sz = (1 << n);
    int dis[sz][n];
    memset(dis, -1, sizeof dis);
    queue<pii> q;

    for(int i = 0; i < n; i++){
        dis[1 << i][i] = 0;
        q.push({(1 << i), i});
    }

    while(!q.empty()){
        auto [mask, u] = q.front();
        q.pop();

        for(int v : a[u]){
            int mask1 = mask | (1 << v);
            if(dis[mask1][v] == -1){
                dis[mask1][v] = dis[mask][u] + 1;

                if(mask1 == sz - 1) return cout<<dis[mask1][v], 0;
                q.push({mask1, v});
            }
        }
    }
    cout<<-1;
    return 0;
}

// 4
// 3
// 1 2 3
// 1
// 0
// 1 
// 0
// 1
// 0