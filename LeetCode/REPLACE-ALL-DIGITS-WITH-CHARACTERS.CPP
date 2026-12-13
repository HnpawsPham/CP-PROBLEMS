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
    
    string res = "";
    int n = s.length();
    for(int i = 0; i < n; i++){
        if(i % 2)
            res.push_back((s[i - 1] - 'a' + (s[i] - '0') + 'a'));
        else res.push_back(s[i]);
    }
    cout<<res;
    return 0;
}