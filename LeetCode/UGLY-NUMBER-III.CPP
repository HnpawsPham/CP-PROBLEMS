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

ll lcm(int a, int b){
    return 1LL * a * 1LL * b / __gcd(a, b);
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, a, b, c;
    cin>>n>>a>>b>>c;

    ll l = min(a, min(b, c)), r = 1e18 + 5, mid, res = -1;
    while(l <= r){
        mid = (l + r) / 2; 
        if(mid / a + mid / b + mid / c - mid / lcm(a, b) - mid / lcm(b, c) - mid / lcm(a, c) + mid / lcm(a, lcm(b, c)) >= n){
            res = mid;
            r = mid - 1;
        }
        else l = mid + 1;
    }
    cout<<res;
    return 0;
}