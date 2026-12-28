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

int tc = 1;

void sol(){
    int n;
    cin>>n;
   
    int res[n + 1];
    if(n % 2){
        res[0] = 3;
        res[1] = 1;
        int cur = 2;
        for(int i = 2; i <= n; cur += 2, i += 2) 
            res[cur] = i;
        cur = 3;
        for(int i = 5; i <= n; cur += 2, i += 2)
            res[cur] = i;
    }
    else{
        res[0] = 2;
        res[1] = 1;
        int cur = 2;
        for(int i = 4; i <= n; cur += 2, i += 2) 
            res[cur] = i;
        cur = 3;
        for(int i = 3; i <= n; cur += 2, i += 2)
            res[cur] = i;
    }
    for(int i = 0; i < n; i++) 
        cout<<res[i]<<" ";
}

int main(){
    #ifdef taskname
        freopen(taskname".INP", "r", stdin);
        freopen(taskname".OUT", "w", stdout);
    #endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>tc;
    while(tc--){
        sol();
        cout<<el;
    }
    return 0;
}