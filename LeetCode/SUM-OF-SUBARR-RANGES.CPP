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

    ll sum = 0;
    for(int l = 0; l < n - 1; l++){
        int minn = a[l], maxx = a[l];
        for(int r = l + 1; r < n; r++){
            minn = min(minn, a[r]);
            maxx = max(maxx, a[r]);
            sum += maxx - minn;
        }
    }
    cout<<sum;
    return 0;
}