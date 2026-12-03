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
    ll dp[35];
    memset(dp, 0, sizeof dp);
    dp[0] = 1;
    dp[2] = 3;
    
    for(int i = 4; i <= 30; i += 2)
        dp[i] = 4 * dp[i - 2] - dp[i - 4];

    while(1){
        cin>>n;
        if(n == -1) break;
        cout<<dp[n]<<el;
    }

    return 0;
}