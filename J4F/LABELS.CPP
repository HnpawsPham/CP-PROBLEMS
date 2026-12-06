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
    int a[n - 1];
    for(int i = 0; i < n - 1; i++) cin>>a[i];

    ll p = 0, minn = 0, maxx = 0;
    for(const int& x : a){
        p += x;
        minn = min(minn, p);
        maxx = max(maxx, p);
    }

    if(maxx - minn != n - 1) 
        return cout<<-1, 0;

    ll x = 1 - minn;
    cout<<x<<" ";
    for(int i = 0; i < n - 1; i++){
        x += a[i];
        cout<<x<<" ";
    }
    return 0;
}