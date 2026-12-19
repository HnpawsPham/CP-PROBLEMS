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

    int k;
    string s;
    cin>>k>>s;
    string a[k];
    for(int i = 0; i < k; i++)
        cin>>a[i];

    int n = s.length(), k = a.size();
    int i = 0, j = 0, t = 0;
    for(; t < k && i < n;){
        if(s[i] != a[t][j])
            return cout<<0, 0;
        else{
            i++;
            j++;
            if(i < n && j == a[t].size()){
                t++;
                j = 0;
            }
        }
    }
    cout<<(i == n && j == a[t].size());
    return 0;
}

// 4 
// iloveleetcode
// i love leetcode apples