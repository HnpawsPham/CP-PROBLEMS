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
    
    bool cnt[10];
    memset(cnt, 0, sizeof cnt);
    for(const char& x : s)
        if('0' <= x && x <= '9')
            cnt[x - '0'] = 1;

    bool prev = 0;
    for(int i = 9; i >= 0; i--)
        if(cnt[i]){
            if(!prev) prev = 1;
            else return cout<<i, 0;
        }
    cout<<-1;
    return 0;
}