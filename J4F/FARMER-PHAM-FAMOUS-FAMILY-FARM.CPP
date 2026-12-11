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
const int maxn = 5e4 + 5;
int mp[maxn];

int sol(){
    int n, m;
    cin>>n>>m;
    int a[n], b[m];
    for(int i = 1 ; i <= n ;i++) cin>>a[i];
    for(int j = 1; j <= m; j++) cin>>b[j];

    memset(mp, -1, sizeof mp);
    for(int i = 1; i <= n; i++)
        mp[i] = a[i];

    int cnt = 0;
    for(int i = 1; i <= m; i++)
        if(mp[b[i]] == i)
            cnt++;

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