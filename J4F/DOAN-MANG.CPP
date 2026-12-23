#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
#define el endl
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

    int n, k;
    string s;
    cin>>n>>k;

    int l = 1, r = n, mid;
    while(l <= r){
        mid = (l + r) / 2;
        cout<<mid<<el;
        cin>>s;

        if(s == "BIGGER")
            l = mid + 1;
        else if(s == "SMALLER")
            r = mid - 1;
        else break;
    }
    return 0;
}