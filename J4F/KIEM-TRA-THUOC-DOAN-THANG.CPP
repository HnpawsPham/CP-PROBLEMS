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

    int xp, yp, xa, ya, xb, yb;
    cin>>xp>>yp>>xa>>ya>>xb>>yb;

    int xab = xb - xa;
    int yab = yb - ya;
    int xap = xp - xa;
    int yap = yp - ya;
    
    if(xab * yap - yab * xap) return cout<<"NO", 0;
    if(min(xa, xb) <= xp && xp <= max(xa, xb) && min(ya, yb) <= yp && yp <= max(ya, yb))
        cout<<"YES";
    else cout<<"NO";
    return 0;
}