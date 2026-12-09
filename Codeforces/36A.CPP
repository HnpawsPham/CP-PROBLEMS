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
    // #ifdef taskname
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    // #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    string s;
    cin>>n>>s;
    
    int d = -1, prev = -1;
    for(int i = 0; i < n; i++){
        if(s[i] == '0') continue;
        
        if(d != -1 && prev != -1 && i - prev != d)
            return cout<<"NO", 0;

        if(d == -1 && prev != -1) 
            d = i - prev;
        prev = i;
    }
    cout<<"YES";
    return 0;
}