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

int n, m;

int calc(const vector<vi>& a){
    int sum = 0;
    vector<vi> dp = a;
    
    for(int i = n - 2; i >= 0; i--)
        for(int j = 1; j < m - 1; j++){
            if(!a[i][j]) continue;
            dp[i][j] = min(dp[i + 1][j - 1], min(dp[i + 1][j], dp[i + 1][j + 1])) + 1;
            sum += dp[i][j] - 1;
        }
    return sum;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n>>m;
    vector<vi> a(n, vi(m));
    for(int i =0; i < n; i++)
        for(int j = 0; j < m; j++) cin>>a[i][j];

    int res = calc(a);
    reverse(a.begin(), a.end());
    res += calc(a);
    cout<<res;
    return 0;
}

// 2 4
// 0 1 1 0
// 1 1 1 1