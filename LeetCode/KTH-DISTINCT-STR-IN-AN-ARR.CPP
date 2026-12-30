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

    int n, k;
    cin>>n>>k;
    string a[n];
    for(int i = 0; i < n; i++) cin>>a[i];

    unordered_map<string, int> mp;
    for(const string& x : a)
        mp[x]++;

    for(const string& x : a){
        if(mp[x] == 1) k--;
        if(k == 0) return cout<<x, 0;
    }
    cout<<"";
    return 0;
}