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

    int n, m;
    string s, t;
    cin>>n>>m>>s>>t;

    vi pos;
    for(int i = 0; i < n + 5; i++)
        pos.push_back(1);

    for(int i = 0; i + n - 1 < m; i++){
        vi tmp;
        for(int j = 0; j < n; j++)
            if(s[j] != t[i + j])
                tmp.push_back(j + 1);

        if(tmp.size() < pos.size())
            pos = tmp;
    }

    cout<<pos.size()<<el;
    for(const int& x : pos)
        cout<<x<<" ";
    return 0;
}