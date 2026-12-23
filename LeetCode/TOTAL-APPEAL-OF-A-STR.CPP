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

    string s;
    cin>>s;

    int n = s.length();
    int last[26];
    memset(last, -1, sizeof last);

    ll sum = 0;
    for(int i = 0; i < n; i++){
        sum += 1LL * (i - last[s[i] - 'a']) * 1LL * (n - i);
        last[s[i] - 'a'] = i;
    }
    cout<<sum;
    return 0;
}