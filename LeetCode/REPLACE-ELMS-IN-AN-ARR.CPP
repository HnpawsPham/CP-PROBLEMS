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

int pos[1000005];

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
    int a[n];
    vector<vi> q(m, vi(2));
    for(int i = 0; i < n; i++) cin>>a[i];
    for(int i = 0; i < m; i++)
        cin>>q[i][0]>>q[i][1];

    for(int i = 0; i < n; i++)
        pos[a[i]] = i;

    for(const vector<int>& v : q){
        pos[v[1]] = pos[v[0]];
        a[pos[v[0]]] = v[1];
    }

    for(const int& x: a)
        cout<<x<<" ";
    return 0;
}

// 4 3
// 1 2 4 6
// 1 3
// 4 7
// 6 1