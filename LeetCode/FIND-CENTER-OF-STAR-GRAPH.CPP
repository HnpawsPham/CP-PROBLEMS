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
    vector<vi> ed(n, vi(2));
    for(int i = 0; i < n; i++) 
        cin>>ed[i][0]>>ed[i][1];

    int cnt[n + 2];
    memset(cnt, 0, sizeof cnt);
    for(const vector<int>& v : ed){
        cnt[v[0]]++;
        cnt[v[1]]++;
    }
    for(int i = 1; i < n + 2; i++)
        if(cnt[i] == n) return cout<<i, 0;
    cout<<1;
    return 0;
}