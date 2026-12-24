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

string sol(){
    int n, x;
    cin>>n;
    int a[n];
    vi o;
    int sume = 0, sumo = 0;
    for(int i = 0; i < n; i++){
        cin>>x;
        if(x & 1) o.push_back(x);
        else sume += x;
    }

    int m = o.size();
    for(int i = 0; i < m; i++){
        sumo += o[i];
        if(sumo >= sume) return "NO";
    }
    return "YES";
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
        cout<<sol()<<el;
    }
    return 0;
}