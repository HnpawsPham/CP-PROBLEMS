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
#define taskname "MatThu"

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string s, t, num = "";
    cin>>s;

    for(const char& x : s){
        if('0' <= x && x <= '9')
            num.push_back(x);
        if(num.size() == 2) break;
    }

    int f = stoi(num);
    cin.ignore();

    int cnt[129];
    memset(cnt, 0, sizeof cnt);
    vector<string> a;

    while(getline(cin, t)){
        a.push_back(t);

        for(const char& x: t)
            cnt[x]++;
    }

    for(const string& x : a)
        for(const char& c : x)
            if(cnt[c] <= f) cout<<c;
    return 0;
}