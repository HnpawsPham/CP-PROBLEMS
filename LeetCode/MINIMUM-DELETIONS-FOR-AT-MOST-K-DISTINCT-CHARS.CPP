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
    int k;
    cin>>s>>k;

    int cnt[26], d = 0;
    memset(cnt, 0, sizeof cnt);
    for(const char& x : s){
        if(!cnt[x - 'a']) d++;
        cnt[x - 'a']++;
    }

    sort(cnt, cnt + 26);
    int res = 0;
    for(int i = 0; i < 26 && d > k; i++){
        if(!cnt[i]) continue;
        res += cnt[i];
        d--;
    }
    cout<<res;

    return 0;
}