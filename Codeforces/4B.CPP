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

    int n, sum;
    cin>>n>>sum;
    pii a[n];
    for(int i =0 ; i < n; i++) 
        cin>>a[i].fi>>a[i].se;

    int tmp = 0;
    for(const pii& x : a)
        tmp += x.se;
    if(tmp < sum) return cout<<"NO", 0;

    tmp = 0;
    for(const pii& x : a)
        tmp += x.fi;
    if(tmp > sum) return cout<<"NO", 0;
    
    cout<<"YES"<<el;
    for(int i =0 ; i < n; i++){
        int d = max(0, min(a[i].se - a[i].fi, sum - tmp));
        tmp += d;
        cout<<a[i].fi + d<<" ";
    }
    return 0;
}