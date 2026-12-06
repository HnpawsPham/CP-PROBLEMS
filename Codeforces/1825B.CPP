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

int tc = 1;

ll sol(){
    int n, m;
    cin>>n>>m;
    int sz = n * m;
    int a[sz];
    for(int i = 0; i < sz; i++)
        cin>>a[i];
    sort(a, a + sz);

    ll cmax, cmin;
    cmax = cmin = (a[sz - 1] - a[0]) * (n - 1) * (m - 1);
    cmax += max(1LL * (a[sz - 1] - a[1]) * 1LL * (n - 1) + 1LL * (a[sz - 1] - a[0]) * 1LL * (m - 1),
                  1LL * (a[sz - 1] - a[0]) * 1LL * (n - 1)+ 1LL * (a[sz - 1] - a[1]) * 1LL * (m - 1));

    cmin += max(1LL * (a[sz - 2] - a[0]) * 1LL * (n - 1) + 1LL * (a[sz - 1] - a[0]) * 1LL * (m - 1),
                  1LL * (a[sz - 1] - a[0]) * 1LL * (n - 1)+ 1LL * (a[sz - 2] - a[0]) * 1LL * (m - 1));
    return max(cmax, cmin);
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>tc;
    while(tc--){
        cout<<sol()<<el;
    }
    return 0;
}