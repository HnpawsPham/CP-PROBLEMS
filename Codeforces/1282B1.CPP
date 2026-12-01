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

int sol(){
    int n, p, k;
    cin>>n>>p>>k;
    int a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    if(n == 1) return p >= a[0];
    if(n == 2){
        if(p >= max(a[0], a[1])) 
            return 2;
        return (p >= a[0]) || (p >= a[1]);
    }

    sort(a, a + n);

    int cnt = 0, i, tmp = p;
    for(i = 1; i < n && p >= a[i]; i += 2){
        cnt+=2;
        p -= a[i];
    }
    if(i - 1 < n && p >= a[i - 1]) cnt++;

    if(tmp < a[0]) return cnt;
    int cnt1 = 1;
    p = tmp - a[0];
    for(i = 2; i < n && p >= a[i]; i += 2){
        cnt1 += 2;
        p -= a[i];
    }
    if(i - 1 < n && p >= a[i - 1]) cnt1++;
    return max(cnt, cnt1); 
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