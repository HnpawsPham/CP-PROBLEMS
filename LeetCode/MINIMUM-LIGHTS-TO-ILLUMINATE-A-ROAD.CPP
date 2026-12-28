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
    
    int n;
    cin>>n;
    int a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    vector<pii> pos;
    for(int i = 0; i < n; i++)
        if(a[i])
            pos.push_back({max(0, i - a[i]), min(n - 1, i + a[i])});
    sort(pos.begin(), pos.end());

    int t = 0, res = 0;
    for(const pii& x: pos){
        if(x.fi > t) res += (x.fi - t + 2) / 3;
        t = max(t, x.se + 1);
    }
    if(t < n) res += (n - t + 2) / 3;
    cout<<res;
    return 0;
}

// 4
// 0 0 0 0

// 5
// 0 0 0 2 0