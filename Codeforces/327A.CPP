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
    bool a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    int p[n + 1];
    p[0] = 0;
    for(int i = 1; i <= n; i++)
        p[i] = p[i - 1] + a[i - 1];

    if(p[n] == n) 
        return cout<<n - 1, 0;
        
    int res = p[n];
    for(int i = 1; i <= n; i++)  
        for(int j = i; j <= n; j++)
            res = max(res, p[n] + j - i + 1 - (p[j] - p[i - 1]) * 2);
    cout<<res;  
    return 0;
}