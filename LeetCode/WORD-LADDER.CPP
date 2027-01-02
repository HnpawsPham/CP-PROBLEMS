#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
#define el '\n'
#define vi vector<int>
#define vll vector<ll>
#define vs vector<string>
#define pii pair<int, int>
#define fi first
#define se second
//#define taskname ""

int len;
bool check(const string& a, const string& b){
    int d = 0;
    for(int x = 0; x < len; x++){
        if(a[x] != b[x]) d++;
        if(d > 1) break;
    }
    return d == 1;
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string st, en;
    int n;
    cin>>st>>en>>n;
    string word[n];
    for(int i = 0; i < n; i++) cin>>word[i];

    unordered_map<string, vs> a(n + 2);
    len = st.length();

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(check(word[i], word[j])){
                a[word[i]].push_back(word[j]);
                a[word[j]].push_back(word[i]);
            }
        }

        if(check(word[i], st)){
            a[word[i]].push_back(st);
            a[st].push_back(word[i]);
        }
    }

    queue<pair<int, string>> q;
    unordered_set<string> vis;
    q.push({1, st});
    vis.insert(st);

    while(!q.empty()){
        auto [w, u] = q.front();
        q.pop();

        if(u == en) return cout<<w, 0;
        
        for(const string& v : a[u]){
            if(vis.count(v)) continue;
            q.push({w + 1, v});
            vis.insert(v);
        }
    }
    cout<<0;
    return 0;
}

// hit cog 
// 6
// hot dot dog lot log cog

// hit cog
// 5
// hot dot dog lot log