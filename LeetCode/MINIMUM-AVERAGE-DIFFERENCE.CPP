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
    vi a(n);
    for(int i = 0; i < n; i++) cin>>a[i];

    ll sum = accumulate(a.begin(), a.end(), 0LL), p = 0;
    ll minn = 1e11 + 5;
    int res = -1;

    for(int i = 0; i < n; i++){
        p += a[i];
        ll l = (p ? p / (i + 1) : 0);
        ll r = (sum - p ? (sum - p) / (n - i - 1) : 0);
  
        if(abs(l - r) < minn){
            minn = abs(l - r);
            res = i;
        }
    }
    cout<<res;
    return 0;
}

// 6
// 2 5 3 9 5 3