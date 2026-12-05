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
#define taskname "TBA"

int n;
const int maxn = 5005;
const ll oo = 1e15 + 15;
int a[maxn], pos[maxn][maxn];
ll dp[maxn][maxn];

void sub2(){
    for(int len = 2; len <= n; len++)
        for(int i = 0; i + len - 1 < n; i++){
            int j = i + len - 1;
            
            ll w = 1LL * abs(a[i] - a[j]) * 1LL * abs(a[i] - a[j]);
            for(int mid = i + 1; mid < j; mid++)
                dp[i][j] = min(dp[i][j], dp[i][mid] + dp[mid][j] + w);
        }
    cout<<dp[0][n - 1];
}

void sub3(){
    for(int i = 0; i < n - 1; i++)
        pos[i][i + 1] = i + 1;

    for(int len = 3; len <= n; len++)
        for(int i = 0; i + len - 1 < n; i++){
            int j = i + len - 1;
            
            ll w = 1LL * abs(a[i] - a[j]) * 1LL * abs(a[i] - a[j]);
            for(int mid = pos[i][j - 1]; mid <= min(j - 1, pos[i + 1][j]); mid++){
                ll cur = dp[i][mid] + dp[mid][j] + w;
                if(cur < dp[i][j]){
                    dp[i][j] = cur;
                    pos[i][j] = mid;
                }
            }
        }
    cout<<dp[0][n - 1];
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n;
    memset(a, 0, sizeof a);
    for(int i = 0; i < n; i++) cin>>a[i];

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            dp[i][j] = (j > i + 1 ? oo : 0);

    if(n <= 500) sub2();
    else sub3();
    return 0;
}