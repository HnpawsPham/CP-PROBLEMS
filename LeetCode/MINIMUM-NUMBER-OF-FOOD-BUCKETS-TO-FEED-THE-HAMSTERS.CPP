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

    string s;
    cin>>s;
    int n = s.length();

    int cntd = s[0] == '.';
    for(int i = 0; i < n; i++){
        if(s[i] == 'H' && 
        (i == 0 || s[i - 1] == 'H') && 
        (i == n - 1 || s[i + 1] == 'H'))
            return cout<<-1, 0;
        cntd += s[i] == '.';
    }
    if(!cntd) return cout<<-1, 0;

    int sz = 0, res = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == '.') continue;
        if(i < 2 || s[i - 2] == 'H')
            sz++;
        else{
            res += (sz + 1) / 2;
            sz = 1;
        }
    }
    cout<<res + (sz + 1) / 2;
    return 0;
}