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

    bool on[101];
    memset(on, 0, sizeof on);
    for(const int& x : a)
        on[x] = !on[x];

    vector<int> res;
    for(int i = 1; i <= 100; i++)
        if(on[i]) res.push_back(i);
    for(const int& x: res)
        cout<<x<<" ";
    return 0;
}