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
    int cnt = 0;
    for(int i = 0; i < n / 2; i++){
        if(s[i] != s[n - i - 1]) cnt++;
        if(cnt > 1) return cout<<"NO", 0;
    }
    cout<<(cnt == 1 || (abs(cnt - 1) == 1 && (n % 2)) ? "YES" : "NO");
    return 0;
}