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

    int p[15] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};
    int b[51];
    memset(b, 0, sizeof b);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 15; j++)
            if(a[i] % p[j] == 0)
                b[i] |= (1 << j);
    }

    ll res = 1e18 + 7;
    for(int mask = 0; mask < (1 << 15); mask++){
        bool ok = 1;
        for(int i = 0; i < n && ok; i++)
            if(!(b[i] & mask)) ok = 0;
        if(!ok) continue;

        ll tmp = 1LL;
        for(int i = 0; i < 15; i++)
            if((mask >> i) & 1)
                tmp *= p[i];
        res = min(res, tmp);
    }
    cout<<res;
    return 0;
}