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

    const int oo = 1e5 + 5;
    int buy1 = -oo, p1 = 0, buy2 = -oo, p2 = 0;

    for(int i = 0; i < n; i++){
        buy1 = max(buy1, -a[i]);
        p1 = max(p1, a[i] + buy1);
        buy2 = max(buy2, p1 - a[i]);
        p2 = max(p2, a[i] + buy2);
    }
    cout<<p2;
    return 0;
}

// 8
// 3 3 5 0 0 3 1 4