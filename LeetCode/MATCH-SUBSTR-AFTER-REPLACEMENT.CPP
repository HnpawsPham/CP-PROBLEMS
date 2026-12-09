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
#define vc vector<char>
//#define taskname ""

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int k;
    string s, t;
    cin>>s>>t>>k;
    vector<vc> a(k, vc(2));
    for(int i = 0; i < k; i++)
        cin>>a[i][0]>>a[i][1];

    int n = s.length(), m = t.length();
    map<char, unordered_set<char>> mp;
    for(const vc& v : a)
        mp[v[0]].insert(v[1]);

    for(int i = 0; i + m - 1 <= n; i++){
        bool ok = 1;
        for(int j = 0; j < m && ok; j++)
            if(s[i + j] != t[j]){
                if(!mp[t[j]].count(s[i + j]))
                    ok = 0;
            }
        if(ok) return cout<<1, 0;
    }
    cout<<0;
    return 0;
}

// fool3e7bar
// leet
// 3
// e 3
// t 7
// t 8

// fooleetbar 
// f00l
// 1
// o 0

// Fool33tbaR
// leetd
// 5
// e 3
// t 7
// t 8
// d b 
// p b