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
#define taskname "CuocThi"

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin>>n>>k;
    int a[n];
    vi pos;
    for(int i = 0; i < n; i++){
        cin>>a[i];
        pos.push_back(a[i]);
    }

    pii q[k];
    for(int i = 0; i < k; i++){
        int l, r;
        cin>>l>>r;
        pos.push_back(l);
        pos.push_back(r);
        q[i] = {l, r};
    }

    sort(pos.begin(), pos.end());
    pos.erase(unique(pos.begin(), pos.end()), pos.end());

    int m = pos.size();
    int cnt[m + 1];
    memset(cnt, 0, sizeof cnt);

    for(int i = 0; i < n; i++)
        cnt[lower_bound(pos.begin(), pos.end(), a[i]) - pos.begin() + 1]++;

    ll p[m + 1];
    p[0] = 0;
    for(int i = 1; i <= m; i++)
        p[i] = p[i - 1] + cnt[i];

    for(int i = 0; i < k; i++){
        int l = lower_bound(pos.begin(), pos.end(), q[i].fi) - pos.begin() + 1;
        int r = lower_bound(pos.begin(), pos.end(), q[i].se) - pos.begin() + 1;
        cout<<p[r] - p[l - 1]<<el;
    }
    return 0;
}