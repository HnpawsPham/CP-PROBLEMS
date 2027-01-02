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

int tc = 1;

void sol(){
    int n, k;
    cin>>n>>k;
    k %= 4;

    if(k == 0){
        cout<<"NO"<<el;
        return;
    }

    cout<<"YES"<<el;
    for(int i = 1; i <= n; i+=2){
        if(k == 2 && (i + 1) % 4 != 0)
            cout<<i + 1<<" "<<i<<el;
        else cout<<i<<" "<<i + 1<<el;
    }
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>tc;
    while(tc--){
        sol();
    }
    return 0;
}