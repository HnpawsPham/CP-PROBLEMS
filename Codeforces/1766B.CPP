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

int id(char a, char b){
    return (a - 'a') * 26 + (b - 'a');
}

string sol(){
    int n;
    string s;
    cin>>n>>s;
    bool cnt[700];
    memset(cnt, 0, sizeof cnt);
    int prev = -1;
    for(int i = 1; i < n; i++){
        int cur = id(s[i - 1], s[i]);
        if(cnt[cur]) return "YES";
        if(prev != -1) cnt[prev] = 1;
        prev = cur;
    }
    return "NO";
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