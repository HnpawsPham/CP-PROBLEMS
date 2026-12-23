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
    string a[n], b[n];
    for(int i = 0; i < n; i++) cin>>a[i];
    for(int i = 0; i < n; i++) cin>>b[i];

    unordered_map<string, int> mp;
    for(const string& x : a)
        mp[x]++;

    int res = 0;
    for(const string& x : b)
        if(!mp.count(x)) res++;
        else{
            mp[x]--;
            if(mp[x] == 0) mp.erase(x);
        }
    cout<<res;
    return 0;
}