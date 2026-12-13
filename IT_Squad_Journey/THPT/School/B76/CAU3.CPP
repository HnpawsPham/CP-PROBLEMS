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
#define taskname "CAU3"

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
    
    int check[26];
    int cnt = 0;
    memset(check, 0, sizeof check);
    for(int i = 0 ; i < n; i++){
        if(check[s[i] - 'a'] - cnt >= 1) 
            cnt++;
        check[s[i] - 'a']++;
    }
    cout<<cnt + 1;
    return 0;
}