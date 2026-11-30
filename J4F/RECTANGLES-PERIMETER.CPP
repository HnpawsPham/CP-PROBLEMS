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
    int a[n], b[n];
    for(int i = 0; i < n; i++){
        cin>>a[i]>>b[i];
        // a rong b dai
        if(a[i] > b[i]) swap(a[i], b[i]);
    }

    int dp[n][2]; //0 ngang 1 doc
    dp[0][0] = b[0];
    dp[0][1] = a[0];

    for(int i = 1; i < n; i++){
        dp[i][0] = max(dp[i - 1][1] + abs(a[i] - b[i - 1]), dp[i - 1][0] + abs(a[i] - a[i - 1])) + b[i];
        dp[i][1] =  max(dp[i - 1][1] + abs(b[i] - b[i - 1]), dp[i - 1][0] + abs(b[i] - a[i - 1])) + a[i];
    }
    cout<<max(dp[n - 1][0], dp[n - 1][1]);
    return 0;
}