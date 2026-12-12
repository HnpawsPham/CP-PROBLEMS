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
    sort(a, a + n);

    ll res = LLONG_MIN;
    const ll maxx = 1e5;

    res = max(res, abs(maxx * 1LL * a[n - 2] * 1LL * a[n - 1]));
    res = max(res, abs(maxx * 1LL * a[n - 1] * 1LL * a[n - 3]));
    res = max(res, abs(maxx * 1LL * a[n - 2] * 1LL * a[n - 1]));

    res = max(res, abs(maxx * 1LL * a[1] * 1LL * a[2]));
    res = max(res, abs(1LL * a[0] * maxx * 1LL * a[2]));
    res = max(res, abs(maxx * 1LL * a[0] * 1LL * a[1]));
    
    res = max(res, abs(1LL * a[n - 1] * maxx * 1LL * a[0]));
    cout<<res;
    return 0;
}