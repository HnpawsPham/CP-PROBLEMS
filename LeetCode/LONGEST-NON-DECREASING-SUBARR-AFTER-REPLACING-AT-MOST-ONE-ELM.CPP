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
    int a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    int dp[n][2], res = 1;
    for(int i = 0; i < n; i++)
        dp[i][0] = dp[i][1] = 1;

    for(int i = 1; i < n; i++){
        if(a[i] >= a[i - 1]){
            dp[i][0] = dp[i - 1][0] + 1;
            if(i >= 2 && a[i - 1] >= a[i - 2]) 
                dp[i][1] = dp[i - 1][1] + 1;
        }
        else{
            dp[i][0] = 1;
            dp[i][1] = dp[i - 1][0] + 1;
        }

        dp[i][1] = max(dp[i][1], dp[i][0]);
        if(i >= 2 && a[i] >= a[i - 2])
            dp[i][1] = max(dp[i][1], dp[i - 2][0] + 2);

        res = max(res, max(dp[i][0], dp[i][1]));
    }

    for(int i = 0; i < n; i++)
        dp[i][0] = dp[i][1] = 1;

    for(int i = n - 2; i >= 0; i--){
        if(a[i] <= a[i + 1]){
            dp[i][0] = dp[i + 1][0] + 1;
            if(i + 2 < n && a[i + 1] <= a[i + 2]) 
                dp[i][1] = dp[i + 1][1] + 1;
        }
        else{
            dp[i][0] = 1;
            dp[i][1] = dp[i + 1][0] + 1;
        }

        if(i + 2 < n && a[i] <= a[i + 2])
            dp[i][1] = max(dp[i][1], dp[i + 2][0] + 2);

        res = max(res, max(dp[i][0], dp[i][1]));
    }
    cout<<res;
    return 0;
}

// 5
// 1 2 3 1 2

// 5
// 2 2 2 2 2