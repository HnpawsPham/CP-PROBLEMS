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

ll k;
string s;

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);


    cin>>k>>s;
    int n = s.length();

    string t = "";
    while(k){
        t.push_back((k % 2) + '0');
        k /= 2;
    }
    reverse(t.begin(), t.end());

    int m = t.size();
    if(n < m)
        return cout<<0, 0;

    int extra = n - m, tmp = extra;
    string res = "1";
    for(int i = 1; i < n; ++i){
        if(tmp && s[i] == '1') 
            tmp--;
        else if(res.size() < m)
            res.push_back(s[i]);
    }
    cout<<extra + (res > t);
    return 0;
}