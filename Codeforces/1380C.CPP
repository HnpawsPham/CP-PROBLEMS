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
    int n, k;
    cin>>n>>k;
    int a[n];
    for(int i = 0; i < n; i++)
        cin>>a[i];
    sort(a, a + n, greater<int>());

    const int oo = 1e9 + 7;
    int minn = 1e9 + 7, prev = 0, cnt = 0;
    for(int i = 0; i < n; i++){
        minn = min(minn, a[i]);
        if(1LL * minn * 1LL * (i - prev + 1) >= k){
            cnt++;
            minn = oo;
            prev = i + 1;
        }
    }
    return cnt;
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