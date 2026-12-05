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
#define taskname "TREE"

int n, q;
const int maxn = 1e5 + 15;
ll t[maxn * 4], lazy[maxn * 4];
int a[maxn], cnt[maxn * 4];

void reset(){
    memset(cnt, 0, sizeof cnt);
    memset(t, 0, sizeof t);
    memset(lazy, 0, sizeof lazy);
}

void push(int i){
    if(!lazy[i]) return;
    lazy[2 * i] += lazy[i];
    lazy[2 * i + 1] += lazy[i];
    t[2 * i] += lazy[i] * 1LL * cnt[2 * i];
    t[2 * i + 1] += lazy[i] * 1LL * cnt[2 * i + 1];
    lazy[i] = 0;
}

void build(int i, int l, int r){
    if(l == r){
        t[i] = a[l];
        cnt[i] = 1;
        return;
    }
    
    int mid = (l + r) / 2;
    build(2 * i, l, mid);
    build(2 * i + 1, mid + 1, r);

    t[i] = t[2 * i] + t[2 * i + 1];
    cnt[i] = cnt[2 * i] + cnt[2 * i + 1];
}

void update(int i, int st, int en, int l, int r, int val){
    if(l > r || !cnt[i]) return;
    if(l == 1 && r == cnt[i]){
        t[i] += 1LL * val * 1LL * cnt[i];
        lazy[i] += val;
        return;
    }

    push(i);
    int mid = (st + en) / 2;
    int lcnt = cnt[2 * i];
    if(l <= lcnt) update(2 * i, st, mid, l, min(r, lcnt), val);
    if(r > lcnt) update(2 * i + 1, mid + 1, en, max(l - lcnt, 1), r - lcnt, val);

    t[i] = t[2 * i] + t[2 * i + 1];
    cnt[i] = cnt[2 * i] + cnt[2 * i + 1];
}

ll query(int i, int st, int en, int l, int r){
    if(l > r || !cnt[i]) return 0;
    if(l == 1 && r == cnt[i]) return t[i];

    push(i);
    int mid = (st + en) / 2;
    ll res = 0;
    int lcnt = cnt[2 * i];

    if(l <= lcnt) res += query(2 * i, st, mid, l, min(r, lcnt));
    if(r > lcnt) res += query(2 * i + 1, mid + 1, en, max(l - lcnt, 1), r - lcnt);
    return res;
}

void del(int i, int l, int r, int pos){
    if(l == r){
        t[i] = cnt[i] = lazy[i] = 0;
        return;
    }

    push(i);
    int mid = (l + r) / 2;
    if(cnt[2 * i] >= pos) 
        del(2 * i, l, mid, pos);
    else del(2 * i + 1, mid + 1, r, pos - cnt[2 * i]);

    t[i] = t[2 * i] + t[2 * i + 1];
    cnt[i] = cnt[2 * i] + cnt[2 * i + 1];
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>q;
    for(int i = 1; i <= n; i++) cin>>a[i];

    reset();
    build(1, 1, n);
    
    while(q--){
        int opt;
        cin>>opt;
        if(opt == 1){
            int pos;
            cin>>pos;
            del(1, 1, n, pos);
        }
        else if(opt == 2){
            int l, r, val;
            cin>>l>>r>>val;
            update(1, 1, n, l, r, val);
        }
        else{
            int l, r;
            cin>>l>>r;
            cout<<query(1, 1, n, l, r)<<el;
        }
    }
    return 0;
}