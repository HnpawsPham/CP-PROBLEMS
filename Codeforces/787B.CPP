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
    cin>>n>>m;
    bool pcheck[n + 1], ncheck[n + 1];
    bool ok = 0;
    int k, x;

    while(m--){
        cin>>k;
        bool found = 1;
        memset(pcheck, 0, sizeof pcheck);
        memset(ncheck, 0, sizeof ncheck);

        while(k--){
            cin>>x;
            if(x < 0){
                x = abs(x);
                if(pcheck[x]) found = 0;
                ncheck[x] = 1;
            }
            else{
                if(ncheck[x]) found = 0;
                pcheck[x] = 1;
            }    
        }
        if(found) ok = 1;    
    }
    cout<<(ok ? "YES" : "NO");
    return 0;
}