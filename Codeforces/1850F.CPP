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
const int maxn = 2e5 + 5;
int cnt[maxn], sum[maxn];

int sol(){
    int n;
    cin>>n;
    memset(cnt, 0, sizeof cnt);
    memset(sum, 0, sizeof sum);

    for(int i = 0; i < n ;i++){
        int x;
        cin>>x;
        if(x <= n) cnt[x]++;
    }

    int res = 0;
    for(int i = 1; i <= n; i++){
        for(int j = i; j <= n; j+=i)
            sum[j] += cnt[i];
        res = max(res, sum[i]);
    }
    return res;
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