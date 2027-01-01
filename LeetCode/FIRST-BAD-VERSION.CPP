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

bool isBadVersion(int version);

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

    long l = 1, r = n, mid, res;
    while(l <= r){
        mid = l + (r - l) / 2;

        if(isBadVersion(mid) && !isBadVersion(mid))
            return cout<<mid, 0;

        if(isBadVersion(mid)){
            r = mid - 1;
            res = mid;
        }
        else l = mid + 1;
    }
    cout<<res;
    return 0;
}