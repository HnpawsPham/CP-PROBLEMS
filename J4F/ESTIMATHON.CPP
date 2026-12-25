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

    int m, n;
    cin>>m>>n;
    int x, sum = 0;

    bool ok = 1;
    for(int i = 0; i < n; i++){
        cin>>x;
        if(x < 4) ok = 0;
        sum += x / 4;
    }
    cout<<((sum >= m && ok && m >= n) ? "DA" : "NE");
    return 0;
}