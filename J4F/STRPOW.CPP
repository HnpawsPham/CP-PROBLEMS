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

    string s, t;
    int k;
    cin>>t>>s>>k;
    
    int n = s.length(), m = t.length();
    int cnt = 0;
    for(int i = 0, j = 0; i < n;){
        while(i < n && j < m){
            if(s[i] == t[j]){
                j++;
                i++;
            }
            else return cout<<"NO", 0;
        }

        if(j == m){
            j = 0;
            cnt++;
        }
    }
    cout<<(cnt == k ? "YES" : "NO");
    return 0;
}