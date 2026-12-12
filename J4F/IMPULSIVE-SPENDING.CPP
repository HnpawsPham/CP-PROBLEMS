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

int tc = 1;

ll sol(){
    int k, n;
    cin >> n >> k;
    pii a[n], b[n];
    int cost[n];
    for(int i = 0; i < n; i++){
        cin >> a[i].fi;
        a[i].se = i;
    }
    for(int i = 0; i < n; i++){
        cin >> b[i].fi;
        b[i].se = i;
    }
    for(int i = 0; i < n; i++)
        cin >> cost[i];

    sort(a, a + n, greater<pii>());
    sort(b, b + n, greater<pii>());

    bool checka[n], checkb[n];
    memset(checka, 0, sizeof checka);
    memset(checkb, 0, sizeof checkb);

    ll res = 0, cur = 0;
    for(int i = 0; i < k; i++){
        cur += cost[a[i].se];
        checka[a[i].se] = 1;
    }
    res = cur;

    int dup = 0, cntb = 0;
    for(int i = k - 1; i >= 0; i--){
        //remove red
        if(checkb[a[i].se]) dup--;
        else cur -= cost[a[i].se];

        checka[a[i].se] = 0;

        //add blue
        while(i + cntb - dup < k){
            cntb++;
            checkb[b[cntb - 1].se] = 1;

            if(checka[b[cntb - 1].se]) dup++;
            else cur += cost[b[cntb - 1].se];
        }
        res = min(res, cur);
    }
    return res;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> tc;
    while(tc--){
        cout << sol() << el;
    }
    return 0;
}