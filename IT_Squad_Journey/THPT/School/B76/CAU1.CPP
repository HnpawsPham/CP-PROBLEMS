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
#define taskname "CAU1"

ll n, k;

namespace sub2{
    const int maxn = 1e6 + 5;
    bool check[maxn];

    void sol(){
        int cnt = 0;
        memset(check, 0, sizeof check);

        for(int i = 1; i <= n; i++){
            if(check[i]) continue;

            if(k - i <= n && k - i != i && !check[k - i]){
                cnt++;
                check[i] = check[k - i] = 1;
            }
        }
        cout<<cnt;
    }
}

namespace sub3{
    void sol(){
        ll l = max(1LL, k - n);
        ll r = (k - 1) / 2;
        cout<<max(0LL, r - l + 1);
    }
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>k;
    if(k >= 2 * n) return cout<<0, 0;

    if(n <= sub2::maxn) sub2::sol();
    else sub3::sol();
    return 0;
}