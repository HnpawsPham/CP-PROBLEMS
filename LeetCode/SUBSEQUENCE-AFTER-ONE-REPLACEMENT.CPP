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

    string s, t;
    cin>>s>>t;

    int n = s.length(), m = t.length();
    if(n > m) return cout<<0, 0;

    int p[n + 1], suf[n + 2];
    for(int i = 0; i <= n; i++)
        p[i] = m;
    memset(suf, -1, sizeof suf);
    p[0] = -1;
    suf[n + 1] = m;

    for(int i = 0, j = 0; i < n && j < m; j++)
        if(s[i] == t[j])
            p[i++ + 1] = j;
    if(p[n] < m) return cout<<1, 0;

    for(int i = n - 1, j = m - 1; i >= 0 && j >= 0; j--)
        if(s[i] == t[j])
            suf[i-- + 1] = j;

    for(int i = 1; i <= n; i++){
        if(suf[i + 1] - p[i - 1] >= 2 && p[i - 1] < m && suf[i + 1] >= 0)
            return cout<<1, 0;
    }
    cout<<0;
    return 0;
}