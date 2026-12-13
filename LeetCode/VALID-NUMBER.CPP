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

bool sol(const string& s){
    int n = s.length();
    bool hasex = 0, hase = 0, hasnum = 0, hasdot = 0;

    for(int i = 0; i < n; ++i)
        if('A' <= s[i] && s[i] <= 'Z')
            s[i] = tolower(s[i]);

    for(int i = 0; i < n; ++i){
        if('a' <= s[i] && s[i] <= 'z'){
            if(!hasnum || hase || s[i] != 'e') return 0;
            if(i == 0 || (s[i - 1] != '.' && !isdigit(s[i - 1])) || i == n - 1) return 0;
            hase = 1;
        }
        else if(s[i] == '.'){
            if(hasdot || hase) return 0;
            hasdot = 1;
        }
        else if('0' <= s[i] && s[i] <= '9')
            hasnum = 1;
        
        else if(s[i] == '-' || s[i] == '+'){
            if(i > 0 && s[i - 1] != 'e') return 0;
            if(i == n - 1) return 0;
            hasex = 1;
        }
    }
    if(hasdot && !hasnum) return 0;
    return 1;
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
    string s;
    while(tc--){
        cin>>s;
        cout<<sol(s)<<el;
    }
    return 0;
}

// 7
// 0
// e
// .
// 234.
// 434.tagLC_ID
// asfaw
// 31.35