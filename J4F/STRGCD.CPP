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

bool check(const string& s, const string& t){
    int n = s.length(), m = t.length();
    for(int i = 0; i < n; i++){
        if(s[i] != t[i % m])    
            return 0;
    }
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

    string a, b;
    cin>>a>>b;

    int n = a.size(), m = b.size();
    int sz = __gcd(n, m);
    string g = a.substr(0, sz);

    if(check(a, g) && check(b, g))
        cout<<g;
    else cout<<"NOT FOUND";
    return 0;
}